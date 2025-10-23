#include <iostream>
using namespace std;

// Singly Linked List Node
struct SinglyNode {
    int data;
    SinglyNode* next;
    
    SinglyNode(int val) : data(val), next(nullptr) {}
};

// Doubly Linked List Node
struct DoublyNode {
    int data;
    DoublyNode* prev;
    DoublyNode* next;
    
    DoublyNode(int val) : data(val), prev(nullptr), next(nullptr) {}
};

// Circular Linked List Node
struct CircularNode {
    int data;
    CircularNode* next;
    
    CircularNode(int val) : data(val), next(nullptr) {}
};

// 1. Singly Linked List
class SinglyLinkedList {
private:
    SinglyNode* head;
    
public:
    SinglyLinkedList() : head(nullptr) {}
    
    void insert(int data) {
        SinglyNode* newNode = new SinglyNode(data);
        if(head == nullptr) {
            head = newNode;
        } else {
            SinglyNode* temp = head;
            while(temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
    
    void display() {
        SinglyNode* temp = head;
        while(temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
};

// 2. Doubly Linked List
class DoublyLinkedList {
private:
    DoublyNode* head;
    
public:
    DoublyLinkedList() : head(nullptr) {}
    
    void insert(int data) {
        DoublyNode* newNode = new DoublyNode(data);
        if(head == nullptr) {
            head = newNode;
        } else {
            DoublyNode* temp = head;
            while(temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->prev = temp;
        }
    }
    
    void displayForward() {
        DoublyNode* temp = head;
        while(temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    
    void displayBackward() {
        if(head == nullptr) return;
        
        DoublyNode* temp = head;
        while(temp->next != nullptr) {
            temp = temp->next;
        }
        
        while(temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }
        cout << "NULL" << endl;
    }
};

// 3. Circular Linked List
class CircularLinkedList {
private:
    CircularNode* head;
    
public:
    CircularLinkedList() : head(nullptr) {}
    
    void insert(int data) {
        CircularNode* newNode = new CircularNode(data);
        if(head == nullptr) {
            head = newNode;
            newNode->next = head;
        } else {
            CircularNode* temp = head;
            while(temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
    }
    
    void display() {
        if(head == nullptr) return;
        
        CircularNode* temp = head;
        do {
            cout << temp->data << " -> ";
            temp = temp->next;
        } while(temp != head);
        cout << "(back to head)" << endl;
    }
};

int main() {
    cout << "=== Linked List Concepts ===" << endl << endl;
    
    // Singly Linked List
    cout << "1. Singly Linked List:" << endl;
    SinglyLinkedList sll;
    sll.insert(10);
    sll.insert(20);
    sll.insert(30);
    sll.display();
    cout << endl;
    
    // Doubly Linked List
    cout << "2. Doubly Linked List:" << endl;
    DoublyLinkedList dll;
    dll.insert(10);
    dll.insert(20);
    dll.insert(30);
    cout << "Forward: ";
    dll.displayForward();
    cout << "Backward: ";
    dll.displayBackward();
    cout << endl;
    
    // Circular Linked List
    cout << "3. Circular Linked List:" << endl;
    CircularLinkedList cll;
    cll.insert(10);
    cll.insert(20);
    cll.insert(30);
    cll.display();
    
    return 0;
}
