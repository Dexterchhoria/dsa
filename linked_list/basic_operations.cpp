#include <iostream>
using namespace std;

// Node structure
struct Node {
    int data;
    Node* next;
    
    Node(int val) {
        data = val;
        next = nullptr;
    }
};

// Linked List class
class LinkedList {
private:
    Node* head;
    
public:
    LinkedList() {
        head = nullptr;
    }
    
    // Insert at beginning
    void insertAtBeginning(int data) {
        Node* newNode = new Node(data);
        newNode->next = head;
        head = newNode;
    }
    
    // Insert at end
    void insertAtEnd(int data) {
        Node* newNode = new Node(data);
        
        if(head == nullptr) {
            head = newNode;
            return;
        }
        
        Node* temp = head;
        while(temp->next != nullptr) {
            temp = temp->next;
        }
        temp->next = newNode;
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
        temp->next = newNode;
    }
    
    // Delete from beginning
    void deleteFromBeginning() {
        if(head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        Node* temp = head;
        head = head->next;
        delete temp;
    }
    
    // Delete from end
    void deleteFromEnd() {
        if(head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        if(head->next == nullptr) {
            delete head;
            head = nullptr;
            return;
        }
        
        Node* temp = head;
        while(temp->next->next != nullptr) {
            temp = temp->next;
        }
        
        delete temp->next;
        temp->next = nullptr;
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
    
    // Display
    void display() {
        if(head == nullptr) {
            cout << "List is empty!" << endl;
            return;
        }
        
        Node* temp = head;
        while(temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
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
    LinkedList list;
    
    cout << "=== Linked List Basic Operations ===" << endl << endl;
    
    list.insertAtEnd(10);
    list.insertAtEnd(20);
    list.insertAtEnd(30);
    cout << "After inserting 10, 20, 30 at end: ";
    list.display();
    
    list.insertAtBeginning(5);
    cout << "After inserting 5 at beginning: ";
    list.display();
    
    list.insertAtPosition(15, 2);
    cout << "After inserting 15 at position 2: ";
    list.display();
    
    cout << "Length of list: " << list.getLength() << endl;
    
    int key = 20;
    cout << "Searching for " << key << ": " 
         << (list.search(key) ? "Found" : "Not Found") << endl;
    
    list.deleteFromBeginning();
    cout << "After deleting from beginning: ";
    list.display();
    
    list.deleteFromEnd();
    cout << "After deleting from end: ";
    list.display();
    
    return 0;
}
