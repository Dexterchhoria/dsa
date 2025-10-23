#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    
    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

int main() {
    cout << "=== Doubly Linked List Concepts ===" << endl << endl;
    
    cout << "Definition:" << endl;
    cout << "A doubly linked list is a linked data structure where" << endl;
    cout << "each node contains data and two pointers:" << endl;
    cout << "- prev: points to previous node" << endl;
    cout << "- next: points to next node" << endl << endl;
    
    cout << "Structure:" << endl;
    cout << "NULL <- [prev|data|next] <-> [prev|data|next] <-> [prev|data|next] -> NULL" << endl << endl;
    
    cout << "Advantages over Singly Linked List:" << endl;
    cout << "1. Bidirectional traversal (forward and backward)" << endl;
    cout << "2. Easier deletion (no need to track previous node)" << endl;
    cout << "3. Can insert before a given node efficiently" << endl;
    cout << "4. Reverse traversal without recursion" << endl << endl;
    
    cout << "Disadvantages:" << endl;
    cout << "1. Extra memory for prev pointer" << endl;
    cout << "2. More complex operations (maintain two pointers)" << endl;
    cout << "3. More memory overhead per node" << endl << endl;
    
    cout << "Time Complexity:" << endl;
    cout << "Insert at beginning: O(1)" << endl;
    cout << "Insert at end: O(1) with tail pointer, O(n) without" << endl;
    cout << "Insert at position: O(n)" << endl;
    cout << "Delete from beginning: O(1)" << endl;
    cout << "Delete from end: O(1) with tail pointer" << endl;
    cout << "Delete at position: O(n)" << endl;
    cout << "Search: O(n)" << endl;
    cout << "Traversal: O(n)" << endl << endl;
    
    cout << "Space Complexity: O(n)" << endl << endl;
    
    cout << "Applications:" << endl;
    cout << "- Browser history (back and forward)" << endl;
    cout << "- Music player (previous and next song)" << endl;
    cout << "- Undo/Redo functionality" << endl;
    cout << "- LRU Cache implementation" << endl;
    cout << "- Navigation systems" << endl;
    cout << "- Implementing deque" << endl;
    
    return 0;
}
