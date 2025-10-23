#include <iostream>
#include <vector>
#include <unordered_map>
#include <string>
using namespace std;

// ============================================================================
// LEETCODE DOUBLY LINKED LIST PROBLEMS - COMPREHENSIVE GUIDE
// ============================================================================

struct Node {
    int val;
    Node* prev;
    Node* next;
    Node* child;  // For multilevel DLL
    
    Node(int v) : val(v), prev(nullptr), next(nullptr), child(nullptr) {}
};

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;
    TreeNode(int v) : val(v), left(nullptr), right(nullptr) {}
};

// ============================================================================
// PROBLEM 1 & 13: Convert Doubly Linked List to Array I & II
// LeetCode 3263, 3294
// ============================================================================
// Difficulty: Easy
// Pattern: Simple traversal
// Time: O(n), Space: O(n)
//
// Approach:
// - Traverse the DLL from head to tail
// - Collect each node's value into a vector
// - Return the vector
//
// Key Points:
// - Straightforward linear traversal
// - No complex logic needed
// - Version I and II likely differ in constraints or edge cases

vector<int> toArray(Node* head) {
    vector<int> result;
    Node* current = head;
    
    while (current != nullptr) {
        result.push_back(current->val);
        current = current->next;
    }
    
    return result;
}

// ============================================================================
// PROBLEM 2 & 3: Minimum Pair Removal to Sort Array I & II
// LeetCode 3507, 3510
// ============================================================================
// Difficulty: Medium
// Pattern: Greedy / Counting inversions
// Time: O(n), Space: O(1)
//
// Note: These are ARRAY problems, not DLL-specific
// But understanding them helps with general problem-solving
//
// Approach for Array Version:
// - Count elements that break the sorted order
// - Find minimum pairs to remove to make array sorted
// - Version II likely has additional constraints
//
// Example: [3, 1, 2, 4] -> Remove (3,1) or (3,2) -> 1 pair
//
// For DLL: Could convert to array, solve, then reconstruct
// But typically these problems work directly with arrays

int minPairRemovalToSort(vector<int>& arr) {
    // This is a placeholder - actual implementation depends on problem specifics
    // General idea: count inversions or use greedy approach
    int n = arr.size();
    int removals = 0;
    
    // Count elements that need to be removed
    // Typically involves finding longest increasing subsequence
    // and removing the rest
    
    return removals;
}

// ============================================================================
// PROBLEM 4: LRU Cache ⭐⭐⭐
// LeetCode 146
// ============================================================================
// Difficulty: Medium (Classic Interview Problem!)
// Pattern: DLL + HashMap
// Time: O(1) for get and put, Space: O(capacity)
//
// Approach:
// - DLL maintains access order (most recent at head, LRU at tail)
// - HashMap provides O(1) access to any node
// - On get: move accessed node to head
// - On put: add to head, evict tail if over capacity
//
// Why DLL?
// - Need O(1) removal from middle (when accessing)
// - Need O(1) insertion at head
// - Need O(1) removal from tail (eviction)
//
// This is THE classic DLL problem!

class LRUCache {
private:
    struct DLLNode {
        int key;
        int value;
        DLLNode* prev;
        DLLNode* next;
        DLLNode(int k, int v) : key(k), value(v), prev(nullptr), next(nullptr) {}
    };
    
    int capacity;
    unordered_map<int, DLLNode*> cache;  // key -> node
    DLLNode* head;  // Most recently used
    DLLNode* tail;  // Least recently used
    
    void addToHead(DLLNode* node) {
        node->next = head->next;
        node->prev = head;
        head->next->prev = node;
        head->next = node;
    }
    
    void removeNode(DLLNode* node) {
        node->prev->next = node->next;
        node->next->prev = node->prev;
    }
    
    void moveToHead(DLLNode* node) {
        removeNode(node);
        addToHead(node);
    }
    
    DLLNode* removeTail() {
        DLLNode* node = tail->prev;
        removeNode(node);
        return node;
    }
    
public:
    LRUCache(int cap) : capacity(cap) {
        head = new DLLNode(0, 0);  // Dummy head
        tail = new DLLNode(0, 0);  // Dummy tail
        head->next = tail;
        tail->prev = head;
    }
    
    int get(int key) {
        if (cache.find(key) == cache.end()) {
            return -1;
        }
        
        DLLNode* node = cache[key];
        moveToHead(node);  // Mark as recently used
        return node->value;
    }
    
    void put(int key, int value) {
        if (cache.find(key) != cache.end()) {
            // Update existing
            DLLNode* node = cache[key];
            node->value = value;
            moveToHead(node);
        } else {
            // Add new
            DLLNode* newNode = new DLLNode(key, value);
            cache[key] = newNode;
            addToHead(newNode);
            
            if (cache.size() > capacity) {
                // Evict LRU
                DLLNode* lru = removeTail();
                cache.erase(lru->key);
                delete lru;
            }
        }
    }
};

// ============================================================================
// PROBLEM 5: Convert Binary Search Tree to Sorted Doubly Linked List
// LeetCode 426 (Premium)
// ============================================================================
// Difficulty: Medium
// Pattern: In-order traversal + pointer manipulation
// Time: O(n), Space: O(h) for recursion stack
//
// Approach:
// - In-order traversal of BST gives sorted order
// - During traversal, connect nodes as DLL
// - Track previous node to set prev/next pointers
// - Return head and tail of resulting DLL
//
// Key Insight:
// - BST in-order = sorted sequence
// - Perfect for creating sorted DLL

class BSTtoDLL {
private:
    Node* prev = nullptr;
    Node* head = nullptr;
    
    void inorder(TreeNode* root) {
        if (root == nullptr) return;
        
        inorder(root->left);
        
        // Process current node
        Node* curr = new Node(root->val);
        
        if (prev == nullptr) {
            head = curr;  // First node
        } else {
            prev->next = curr;
            curr->prev = prev;
        }
        prev = curr;
        
        inorder(root->right);
    }
    
public:
    Node* treeToDoublyList(TreeNode* root) {
        if (root == nullptr) return nullptr;
        
        inorder(root);
        
        // Make it circular (if required by problem)
        head->prev = prev;
        prev->next = head;
        
        return head;
    }
};

// ============================================================================
// PROBLEM 6: Flatten a Multilevel Doubly Linked List
// LeetCode 430
// ============================================================================
// Difficulty: Medium
// Pattern: DFS / Stack
// Time: O(n), Space: O(n) for recursion
//
// Approach:
// - When encountering a child, flatten it first
// - Insert flattened child between current and next
// - Continue with the rest of the list
//
// Visual:
// 1 -> 2 -> 3 -> 4
//      |
//      5 -> 6
//
// Becomes: 1 -> 2 -> 5 -> 6 -> 3 -> 4

Node* flatten(Node* head) {
    if (head == nullptr) return nullptr;
    
    Node* curr = head;
    
    while (curr != nullptr) {
        if (curr->child != nullptr) {
            // Save next
            Node* next = curr->next;
            
            // Flatten child
            Node* child = flatten(curr->child);
            
            // Connect current to child
            curr->next = child;
            child->prev = curr;
            curr->child = nullptr;
            
            // Find end of child list
            Node* tail = child;
            while (tail->next != nullptr) {
                tail = tail->next;
            }
            
            // Connect tail to next
            if (next != nullptr) {
                tail->next = next;
                next->prev = tail;
            }
        }
        
        curr = curr->next;
    }
    
    return head;
}

// ============================================================================
// PROBLEM 7: All O'one Data Structure
// LeetCode 432
// ============================================================================
// Difficulty: Hard
// Pattern: DLL + Multiple HashMaps
// Time: O(1) for all operations
//
// Approach:
// - DLL of frequency buckets (sorted by frequency)
// - Each bucket contains keys with that frequency
// - HashMap: key -> frequency
// - HashMap: frequency -> bucket node
//
// Operations:
// - inc(key): move key to next frequency bucket
// - dec(key): move key to previous frequency bucket
// - getMaxKey(): return any key from tail bucket
// - getMinKey(): return any key from head bucket
//
// This is complex - requires careful pointer management!

// Simplified structure (full implementation is lengthy)
class AllOne {
private:
    struct Bucket {
        int freq;
        unordered_set<string> keys;
        Bucket* prev;
        Bucket* next;
        Bucket(int f) : freq(f), prev(nullptr), next(nullptr) {}
    };
    
    Bucket* head;  // Min frequency
    Bucket* tail;  // Max frequency
    unordered_map<string, int> keyFreq;
    unordered_map<int, Bucket*> freqBucket;
    
public:
    AllOne() {
        head = new Bucket(0);
        tail = new Bucket(0);
        head->next = tail;
        tail->prev = head;
    }
    
    void inc(string key) {
        // Move key to next frequency bucket
        // Create bucket if needed
        // Remove from current bucket
    }
    
    void dec(string key) {
        // Move key to previous frequency bucket
        // Remove key if frequency becomes 0
    }
    
    string getMaxKey() {
        if (tail->prev == head) return "";
        return *(tail->prev->keys.begin());
    }
    
    string getMinKey() {
        if (head->next == tail) return "";
        return *(head->next->keys.begin());
    }
};

// ============================================================================
// PROBLEM 8: LFU Cache
// LeetCode 460
// ============================================================================
// Difficulty: Hard
// Pattern: DLL + Multiple HashMaps
// Time: O(1) for get and put
//
// Approach:
// - Similar to LRU but tracks frequency instead of recency
// - DLL of frequency lists
// - Within each frequency, maintain access order (LRU)
// - Evict least frequently used, break ties with LRU
//
// Data Structures:
// - HashMap: key -> (value, frequency)
// - HashMap: frequency -> DLL of keys with that frequency
// - Track minimum frequency for eviction
//
// More complex than LRU!
class LFUCache {
private:
    int capacity;
    int minFreq;
    unordered_map<int, pair<int, int>> keyValue;  // key -> (value, freq)
    unordered_map<int, list<int>> freqList;       // freq -> list of keys
    unordered_map<int, list<int>::iterator> keyIter;  // key -> iterator
    
    void updateFreq(int key) {
        int freq = keyValue[key].second;
        
        // Remove from current frequency list
        freqList[freq].erase(keyIter[key]);
        
        // If this was the only key with minFreq, increment minFreq
        if (freqList[minFreq].empty() && freq == minFreq) {
            minFreq++;
        }
        
        // Add to next frequency list
        freq++;
        keyValue[key].second = freq;
        freqList[freq].push_front(key);
        keyIter[key] = freqList[freq].begin();
    }
    
public:
    LFUCache(int cap) : capacity(cap), minFreq(0) {}
    
    int get(int key) {
        if (capacity == 0 || keyValue.find(key) == keyValue.end()) {
        return -1;
    }
    
        updateFreq(key);
        return keyValue[key].first;
    }
    
    void put(int key, int value) {
        if (capacity == 0) return;
        
        if (keyValue.find(key) != keyValue.end()) {
            // Update existing key
            keyValue[key].first = value;
            updateFreq(key);
        } else {
            // Add new key
            if (keyValue.size() >= capacity) {
                // Evict LFU (LRU tiebreaker)
                int evictKey = freqList[minFreq].back();
                freqList[minFreq].pop_back();
                keyValue.erase(evictKey);
                keyIter.erase(evictKey);
            }
            
            // Add new key with frequency 1
            keyValue[key] = {value, 1};
            freqList[1].push_front(key);
            keyIter[key] = freqList[1].begin();
            minFreq = 1;
        }
    }
};

// ============================================================================
// PROBLEM 9: Max Stack (Premium)
// LeetCode 716
// ============================================================================
// Difficulty: Hard
// Pattern: DLL + HashMap + TreeMap
// Time: O(log n) for most operations
//
// Approach:
// - DLL maintains stack order
// - TreeMap maintains values in sorted order
// - HashMap maps value to DLL nodes
//
// Operations:
// - push, pop: O(log n)
// - top: O(1)
// - peekMax: O(1)
// - popMax: O(log n)

// Simplified - full implementation requires balanced tree
class MaxStack {
private:
    struct DLLNode {
        int val;
        DLLNode* prev;
        DLLNode* next;
        DLLNode(int v) : val(v), prev(nullptr), next(nullptr) {}
    };
    
    DLLNode* head;
    DLLNode* tail;
    
public:
    MaxStack() {
        head = new DLLNode(0);
        tail = new DLLNode(0);
        head->next = tail;
        tail->prev = head;
    }
    
    void push(int x) {
        // Add to top of stack (before tail)
    }
    
    int pop() {
        // Remove from top
        return 0;
    }
    
    int top() {
        // Return top value
        return 0;
    }
    
    int peekMax() {
        // Return max value
        return 0;
    }
    
    int popMax() {
        // Remove and return max value
        return 0;
    }
};

// ============================================================================
// PROBLEM 10: Design Browser History ⭐
// LeetCode 1472
// ============================================================================
// Difficulty: Easy
// Pattern: Simple DLL application
// Time: O(1) for visit, O(steps) for back/forward
//
// Approach:
// - Each page is a node in DLL
// - Current page = current node pointer
// - back() = move to prev
// - forward() = move to next
// - visit() = add new node, clear forward history
//
// Perfect example of DLL in real-world application!

class BrowserHistory {
private:
    struct Page {
        string url;
        Page* prev;
        Page* next;
        Page(string u) : url(u), prev(nullptr), next(nullptr) {}
    };
    
    Page* current;
    
public:
    BrowserHistory(string homepage) {
        current = new Page(homepage);
    }
    
    void visit(string url) {
        Page* newPage = new Page(url);
        current->next = newPage;
        newPage->prev = current;
        current = newPage;
        // Forward history is cleared
    }
    
    string back(int steps) {
        while (steps > 0 && current->prev != nullptr) {
            current = current->prev;
            steps--;
        }
        return current->url;
    }
    
    string forward(int steps) {
        while (steps > 0 && current->next != nullptr) {
            current = current->next;
            steps--;
        }
        return current->url;
    }
};

// ============================================================================
// PROBLEM 11: Design Authentication Manager
// LeetCode 1797
// ============================================================================
// Difficulty: Medium
// Pattern: HashMap + DLL (optional)
// Time: O(1) for generate/renew, O(n) for countUnexpired
//
// Approach:
// - HashMap: tokenId -> expirationTime
// - DLL can maintain tokens in time order (optional optimization)
// - Check expiration on access
//
// Note: DLL not strictly necessary but can optimize cleanup

class AuthenticationManager {
private:
    int timeToLive;
    unordered_map<string, int> tokens;  // tokenId -> expirationTime
    
public:
    AuthenticationManager(int ttl) : timeToLive(ttl) {}
    
    void generate(string tokenId, int currentTime) {
        tokens[tokenId] = currentTime + timeToLive;
    }
    
    void renew(string tokenId, int currentTime) {
        if (tokens.find(tokenId) != tokens.end() && 
            tokens[tokenId] > currentTime) {
            tokens[tokenId] = currentTime + timeToLive;
        }
    }
    
    int countUnexpiredTokens(int currentTime) {
        int count = 0;
        for (auto& [id, expTime] : tokens) {
            if (expTime > currentTime) {
                count++;
            }
        }
        return count;
    }
};

// ============================================================================
// PROBLEM 12: Design a Text Editor
// LeetCode 2296
// ============================================================================
// Difficulty: Hard
// Pattern: DLL or Two Stacks
// Time: O(k) for most operations where k is text length
//
// Approach 1 (DLL):
// - Each character is a node
// - Cursor position = current node
// - Left/right = prev/next
//
// Approach 2 (Two Stacks - simpler):
// - Left stack: text before cursor
// - Right stack: text after cursor
// - Move cursor = pop from one, push to other
//
// Two stacks approach is usually simpler!

class TextEditor {
private:
    string left;   // Text before cursor
    string right;  // Text after cursor
    
public:
    TextEditor() {}
    
    void addText(string text) {
        left += text;
    }
    
    int deleteText(int k) {
        int deleted = min(k, (int)left.size());
        left = left.substr(0, left.size() - deleted);
        return deleted;
    }
    
    string cursorLeft(int k) {
        int moves = min(k, (int)left.size());
        for (int i = 0; i < moves; i++) {
            right += left.back();
            left.pop_back();
        }
        return left.substr(max(0, (int)left.size() - 10));
    }
    
    string cursorRight(int k) {
        int moves = min(k, (int)right.size());
        for (int i = 0; i < moves; i++) {
            left += right.back();
            right.pop_back();
        }
        return left.substr(max(0, (int)left.size() - 10));
    }
};

// ============================================================================
// MAIN - DEMONSTRATIONS
// ============================================================================

void printArray(const vector<int>& arr) {
    cout << "[";
    for (int i = 0; i < arr.size(); i++) {
        cout << arr[i];
        if (i < arr.size() - 1) cout << ", ";
    }
    cout << "]" << endl;
}

int main() {
    cout << "=== LEETCODE DOUBLY LINKED LIST PROBLEMS ===" << endl << endl;
    
    // Problem 1: Convert DLL to Array
    cout << "1. Convert DLL to Array:" << endl;
    Node* head = new Node(1);
    head->next = new Node(2);
    head->next->prev = head;
    head->next->next = new Node(3);
    head->next->next->prev = head->next;
    vector<int> arr = toArray(head);
    printArray(arr);
    cout << endl;
    
    // Problem 4: LRU Cache
    cout << "4. LRU Cache:" << endl;
    LRUCache lru(2);
    lru.put(1, 1);
    lru.put(2, 2);
    cout << "get(1): " << lru.get(1) << endl;  // 1
    lru.put(3, 3);  // Evicts key 2
    cout << "get(2): " << lru.get(2) << endl;  // -1 (not found)
    lru.put(4, 4);  // Evicts key 1
    cout << "get(1): " << lru.get(1) << endl;  // -1 (not found)
    cout << "get(3): " << lru.get(3) << endl;  // 3
    cout << "get(4): " << lru.get(4) << endl;  // 4
    cout << endl;
    
    // Problem 10: Browser History
    cout << "10. Browser History:" << endl;
    BrowserHistory browser("leetcode.com");
    browser.visit("google.com");
    browser.visit("facebook.com");
    browser.visit("youtube.com");
    cout << "back(1): " << browser.back(1) << endl;      // facebook.com
    cout << "back(1): " << browser.back(1) << endl;      // google.com
    cout << "forward(1): " << browser.forward(1) << endl; // facebook.com
    browser.visit("linkedin.com");
    cout << "forward(2): " << browser.forward(2) << endl; // linkedin.com
    cout << "back(2): " << browser.back(2) << endl;      // google.com
    cout << "back(7): " << browser.back(7) << endl;      // leetcode.com
    cout << endl;
    
    // Problem 11: Authentication Manager
    cout << "11. Authentication Manager:" << endl;
    AuthenticationManager auth(5);
    auth.renew("aaa", 1);  // No effect, token doesn't exist
    auth.generate("aaa", 2);
    cout << "count at time 6: " << auth.countUnexpiredTokens(6) << endl;  // 1
    auth.generate("bbb", 7);
    auth.renew("aaa", 8);  // aaa expired, no effect
    auth.renew("bbb", 10);  // bbb renewed
    cout << "count at time 15: " << auth.countUnexpiredTokens(15) << endl; // 0
    cout << endl;
    
    // Problem 12: Text Editor
    cout << "12. Text Editor:" << endl;
    TextEditor editor;
    editor.addText("leetcode");
    cout << "deleteText(4): " << editor.deleteText(4) << endl;  // 4
    editor.addText("practice");
    cout << "cursorRight(3): " << editor.cursorRight(3) << endl;  // "etpractice"
    cout << "cursorLeft(8): " << editor.cursorLeft(8) << endl;    // "leet"
    cout << "deleteText(10): " << editor.deleteText(10) << endl;  // 4
    cout << "cursorLeft(2): " << editor.cursorLeft(2) << endl;    // ""
    cout << "cursorRight(6): " << editor.cursorRight(6) << endl;  // "practi"
    
    return 0;
}
