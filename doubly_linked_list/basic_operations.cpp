#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    
    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class DoublyLinkedList {
private:
    Node* head;
    Node* tail;
    
public:
    DoublyLinkedList() : head(nullptr), tail(nullptr) {}
    
    // Insert at beginning
    void insertAtBeginning(int data) {
        Node* newNode = new Node(data);
        
        if(head == nullptr) {
            head = tail = newNode;
            return;
        }
        
        newNode->next = head;
        head->prev = newNode;
        head = newNode;
    }
    
    // Insert at end
    void insertAtEnd(int data) {
        Node* newNode = new Node(data);
        
        if(head == nullptr) {
            head = tail = newNode;
            return;
        }
        
        tail->next = newNode;
        newNode->prev = tail;
        tail = newNode;
    }
    
    // Insert at position
    void insertAtPosition(int data, int pos) {
        if(pos == 0) {
            insertAtBeginning(data);
            return;
        }
        
        Node* newNode = new Node(data);
        Node* temp = head;
        
        for(int i = 0; i < pos - 1 && temp != nullptr; i++) {
            temp = temp->next;
        }
        
        if(temp == nullptr) {
            cout << "Position out of bounds!" << endl;
            delete newNode;
            return;
        }
        
        newNode->next = temp->next;
        newNode->prev = temp;
        
        if(temp->next != nullptr) {
            temp->next->prev = newNode;
        } else {
            tail = newNode;
        }
        
        temp->next = newNode;
    }

    // Delete from beginning
    void deleteFromBeginning() {
        if(head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        // temp pointer stores the address of the node to be deleted
        // This is necessary because once we update head pointer,
        // we lose reference to the original first node
        Node* temp = head;
        
        if(head == tail) {
            head = tail = nullptr;
        } else {
            head = head->next;
            head->prev = nullptr;
        }
        
        // Now we can safely delete the node using temp pointer
        delete temp;
    }
    
    // Delete from end
    void deleteFromEnd() {
        if(head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        Node* temp = tail;
        
        if(head == tail) {
            head = tail = nullptr;
        } else {
            tail = tail->prev;
            tail->next = nullptr;
        }
        
        delete temp;
    }
    
    // Delete at position
    void deleteAtPosition(int pos) {
        if(head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        if(pos == 0) {
            deleteFromBeginning();
            return;
        }
        
        Node* temp = head;
        
        for(int i = 0; i < pos && temp != nullptr; i++) {
            temp = temp->next;
        }
        
        if(temp == nullptr) {
            cout << "Position out of bounds!" << endl;
            return;
        }
        
        if(temp == tail) {
            deleteFromEnd();
            return;
        }
        
        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;
        
        delete temp;
    }
    
    // Search
    bool search(int key) {
        Node* temp = head;
        while(temp != nullptr) {
            if(temp->data == key) {
                return true;
            }
            temp = temp->next;
        }
        return false;
    }
    
    // Display forward
    void displayForward() {
        if(head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        Node* temp = head;
        cout << "NULL <-> ";
        while(temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    
    // Display backward
    void displayBackward() {
        if(tail == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        Node* temp = tail;
        cout << "NULL <-> ";
        while(temp != nullptr) {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }
        cout << "NULL" << endl;
    }
    
    // Get length
    int getLength() {
        int count = 0;
        Node* temp = head;
        while(temp != nullptr) {
            count++;
            temp = temp->next;
        }
        return count;
    }
};

int main() {
    DoublyLinkedList dll;
    
    cout << "=== Doubly Linked List Basic Operations ===" << endl << endl;
    
    dll.insertAtEnd(10);
    dll.insertAtEnd(20);
    dll.insertAtEnd(30);
    cout << "After inserting 10, 20, 30 at end:" << endl;
    dll.displayForward();
    
    dll.insertAtBeginning(5);
    cout << "\nAfter inserting 5 at beginning:" << endl;
    dll.displayForward();
    
    dll.insertAtPosition(15, 2);
    cout << "\nAfter inserting 15 at position 2:" << endl;
    dll.displayForward();
    
    cout << "\nDisplay backward:" << endl;
    dll.displayBackward();
    
    cout << "\nLength: " << dll.getLength() << endl;
    
    int key = 20;
    cout << "Search " << key << ": " << (dll.search(key) ? "Found" : "Not Found") << endl;
    
    dll.deleteFromBeginning();
    cout << "\nAfter deleting from beginning:" << endl;
    dll.displayForward();
    
    dll.deleteFromEnd();
    cout << "\nAfter deleting from end:" << endl;
    dll.displayForward();
    
    dll.deleteAtPosition(1);
    cout << "\nAfter deleting at position 1:" << endl;
    dll.displayForward();
    
    return 0;
}
