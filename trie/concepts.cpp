#include <iostream>
using namespace std;

int main() {
    cout << "=== Trie Concepts ===" << endl << endl;
    
    cout << "Definition:" << endl;
    cout << "Trie (Prefix Tree) is a tree-like data structure" << endl;
    cout << "used to store strings efficiently." << endl << endl;
    
    cout << "Properties:" << endl;
    cout << "- Root represents empty string" << endl;
    cout << "- Each node has multiple children (26 for lowercase)" << endl;
    cout << "- Path from root to node represents a prefix" << endl << endl;
    
    cout << "Time Complexity:" << endl;
    cout << "Insert: O(m) where m is key length" << endl;
    cout << "Search: O(m)" << endl;
    cout << "Delete: O(m)" << endl << endl;
    
    cout << "Space Complexity: O(ALPHABET_SIZE * N * M)" << endl;
    cout << "where N is number of keys, M is average length" << endl << endl;
    
    cout << "Applications:" << endl;
    cout << "- Autocomplete" << endl;
    cout << "- Spell checker" << endl;
    cout << "- IP routing" << endl;
    cout << "- Dictionary implementation" << endl;
    cout << "- Longest prefix matching" << endl;
    
    return 0;
}
