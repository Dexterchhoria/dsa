#include <iostream>
using namespace std;

const int ALPHABET_SIZE = 26;

struct TrieNode {
    TrieNode* children[ALPHABET_SIZE];
    bool isEndOfWord;
    
    TrieNode() {
        isEndOfWord = false;
        for(int i = 0; i < ALPHABET_SIZE; i++) {
            children[i] = nullptr;
        }
    }
};

class Trie {
private:
    TrieNode* root;
    
public:
    Trie() {
        root = new TrieNode();
    }
    
    void insert(string key) {
        TrieNode* node = root;
        
        for(char c : key) {
            int index = c - 'a';
            if(!node->children[index]) {
                node->children[index] = new TrieNode();
            }
            node = node->children[index];
        }
        
        node->isEndOfWord = true;
    }
    
    bool search(string key) {
        TrieNode* node = root;
        
        for(char c : key) {
            int index = c - 'a';
            if(!node->children[index]) {
                return false;
            }
            node = node->children[index];
        }
        
        return node->isEndOfWord;
    }
    
    bool startsWith(string prefix) {
        TrieNode* node = root;
        
        for(char c : prefix) {
            int index = c - 'a';
            if(!node->children[index]) {
                return false;
            }
            node = node->children[index];
        }
        
        return true;
    }
};

int main() {
    cout << "=== Trie Basic Operations ===" << endl << endl;
    
    Trie trie;
    
    trie.insert("hello");
    trie.insert("world");
    trie.insert("help");
    trie.insert("heap");
    
    cout << "Search 'hello': " << (trie.search("hello") ? "Found" : "Not Found") << endl;
    cout << "Search 'hell': " << (trie.search("hell") ? "Found" : "Not Found") << endl;
    cout << "Starts with 'hel': " << (trie.startsWith("hel") ? "Yes" : "No") << endl;
    cout << "Starts with 'wor': " << (trie.startsWith("wor") ? "Yes" : "No") << endl;
    
    return 0;
}
