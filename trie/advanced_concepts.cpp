#include <iostream>
#include <vector>
using namespace std;

const int ALPHABET_SIZE = 26;

struct TrieNode {
    TrieNode* children[ALPHABET_SIZE];
    bool isEndOfWord;
    int wordCount;
    
    TrieNode() {
        isEndOfWord = false;
        wordCount = 0;
        for(int i = 0; i < ALPHABET_SIZE; i++) {
            children[i] = nullptr;
        }
    }
};

class AdvancedTrie {
private:
    TrieNode* root;
    
    void deleteHelper(TrieNode* node) {
        for(int i = 0; i < ALPHABET_SIZE; i++) {
            if(node->children[i]) {
                deleteHelper(node->children[i]);
            }
        }
        delete node;
    }
    
    void printAllWordsHelper(TrieNode* node, string prefix) {
        if(node->isEndOfWord) {
            cout << prefix << endl;
        }
        
        for(int i = 0; i < ALPHABET_SIZE; i++) {
            if(node->children[i]) {
                printAllWordsHelper(node->children[i], prefix + char('a' + i));
            }
        }
    }
    
public:
    AdvancedTrie() {
        root = new TrieNode();
    }
    
    void insert(string word) {
        TrieNode* node = root;
        for(char c : word) {
            int index = c - 'a';
            if(!node->children[index]) {
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        node->isEndOfWord = true;
        node->wordCount++;
    }
    
    bool remove(string word) {
        return removeHelper(root, word, 0);
    }
    
    bool removeHelper(TrieNode* node, string word, int depth) {
        if(!node) return false;
        
        if(depth == word.length()) {
            if(node->isEndOfWord) {
                node->isEndOfWord = false;
                return true;
            }
            return false;
        }
        
        int index = word[depth] - 'a';
        if(removeHelper(node->children[index], word, depth + 1)) {
            if(!node->children[index]->isEndOfWord) {
                bool hasChildren = false;
                for(int i = 0; i < ALPHABET_SIZE; i++) {
                    if(node->children[index]->children[i]) {
                        hasChildren = true;
                        break;
                    }
                }
                if(!hasChildren) {
                    delete node->children[index];
                    node->children[index] = nullptr;
                }
            }
            return true;
        }
        return false;
    }
    
    void printAllWords() {
        printAllWordsHelper(root, "");
    }
    
    string longestCommonPrefix(vector<string>& words) {
        for(string word : words) {
            insert(word);
        }
        
        string prefix = "";
        TrieNode* node = root;
        
        while(true) {
            int childCount = 0;
            int childIndex = -1;
            
            for(int i = 0; i < ALPHABET_SIZE; i++) {
                if(node->children[i]) {
                    childCount++;
                    childIndex = i;
                }
            }
            
            if(childCount != 1 || node->isEndOfWord) break;
            
            prefix += char('a' + childIndex);
            node = node->children[childIndex];
        }
        
        return prefix;
    }
    
    ~AdvancedTrie() {
        deleteHelper(root);
    }
};

int main() {
    cout << "=== Advanced Trie Concepts ===" << endl << endl;
    
    AdvancedTrie trie;
    trie.insert("hello");
    trie.insert("help");
    trie.insert("heap");
    trie.insert("world");
    
    cout << "All words in trie:" << endl;
    trie.printAllWords();
    
    cout << "\nRemoving 'help'..." << endl;
    trie.remove("help");
    
    cout << "After removal:" << endl;
    trie.printAllWords();
    
    cout << "\nLongest Common Prefix:" << endl;
    AdvancedTrie trie2;
    vector<string> words = {"flower", "flow", "flight"};
    cout << trie2.longestCommonPrefix(words) << endl;
    
    return 0;
}
