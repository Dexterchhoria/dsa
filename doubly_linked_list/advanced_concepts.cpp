#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* prev;
    Node* next;
    
    Node(int val) : data(val), prev(nullptr), next(nullptr) {}
};

class AdvancedDLL {
private:
    Node* head;
    Node* tail;
    
public:
    AdvancedDLL() : head(nullptr), tail(nullptr) {}
    
    void insert(int data) {
        Node* newNode = new Node(data);
        if(head == nullptr) {
            head = tail = newNode;
        } else {
            tail->next = newNode;
            newNode->prev = tail;
            tail = newNode;
        }
    }
    
    // 1. Reverse the doubly linked list
    void reverse() {
        if(head == nullptr) return;
        
        Node* current = head;
        Node* temp = nullptr;
        
        while(current != nullptr) {
            temp = current->prev;
            current->prev = current->next;
            current->next = temp;
            current = current->prev;
        }
        
        if(temp != nullptr) {
            tail = head;
            head = temp->prev;
        }
    }
    
    // 2. Find pairs with given sum
    void findPairsWithSum(int target) {
        if(head == nullptr) return;
        
        Node* left = head;
        Node* right = tail;
        bool found = false;
        
        cout << "Pairs with sum " << target << ": ";
        
        while(left != right && left->prev != right) {
            int sum = left->data + right->data;
            
            if(sum == target) {
                cout << "(" << left->data << ", " << right->data << ") ";
                left = left->next;
                right = right->prev;
                found = true;
            }
            else if(sum < target) {
                left = left->next;
            }
            else {
                right = right->prev;
            }
        }
        
        if(!found) cout << "None";
        cout << endl;
    }
    
    // 3. Remove duplicates from sorted DLL
    void removeDuplicates() {
        if(head == nullptr) return;
        
        Node* current = head;
        
        while(current != nullptr && current->next != nullptr) {
            if(current->data == current->next->data) {
                Node* temp = current->next;
                current->next = temp->next;
                
                if(temp->next != nullptr) {
                    temp->next->prev = current;
                } else {
                    tail = current;
                }
                
                delete temp;
            } else {
                current = current->next;
            }
        }
    }

    // 4. Rotate DLL by N nodes
    void rotateByN(int n) {
        if(head == nullptr || n == 0) return;
        
        Node* current = head;
        int count = 1;
        
        while(count < n && current != nullptr) {
            current = current->next;
            count++;
        }
        
        if(current == nullptr) return;
        
        Node* nthNode = current;
        
        tail->next = head;
        head->prev = tail;
        
        head = nthNode->next;
        head->prev = nullptr;
        
        tail = nthNode;
        tail->next = nullptr;
    }
    
    // 5. Sort DLL (Bubble Sort)
    void sort() {
        if(head == nullptr) return;
        
        bool swapped;
        Node* current;
        Node* last = nullptr;
        
        do {
            swapped = false;
            current = head;
            
            while(current->next != last) {
                if(current->data > current->next->data) {
                    swap(current->data, current->next->data);
                    swapped = true;
                }
                current = current->next;
            }
            last = current;
        } while(swapped);
    }
    
    // 6. Delete node with given key
    void deleteNode(int key) {
        if(head == nullptr) return;
        
        Node* temp = head;
        
        while(temp != nullptr && temp->data != key) {
            temp = temp->next;
        }
        
        if(temp == nullptr) return;
        
        if(temp == head) {
            head = head->next;
            if(head != nullptr) head->prev = nullptr;
            else tail = nullptr;
        }
        else if(temp == tail) {
            tail = tail->prev;
            tail->next = nullptr;
        }
        else {
            temp->prev->next = temp->next;
            temp->next->prev = temp->prev;
        }
        
        delete temp;
    }
    
    // 7. Check if DLL is palindrome
    bool isPalindrome() {
        if(head == nullptr) return true;
        
        Node* left = head;
        Node* right = tail;
        
        while(left != right && left->prev != right) {
            if(left->data != right->data) {
                return false;
            }
            left = left->next;
            right = right->prev;
        }
        
        return true;
    }
    
    // 8. Merge two sorted DLLs
    static Node* mergeSorted(Node* first, Node* second) {
        if(first == nullptr) return second;
        if(second == nullptr) return first;
        
        if(first->data < second->data) {
            first->next = mergeSorted(first->next, second);
            if(first->next != nullptr) {
                first->next->prev = first;
            }
            first->prev = nullptr;
            return first;
        } else {
            second->next = mergeSorted(first, second->next);
            if(second->next != nullptr) {
                second->next->prev = second;
            }
            second->prev = nullptr;
            return second;
        }
    }
    
    void display() {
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
    
    Node* getHead() { return head; }
    Node* getTail() { return tail; }
};

int main() {
    cout << "=== Advanced Doubly Linked List Concepts ===" << endl << endl;
    
    // Reverse
    AdvancedDLL dll1;
    dll1.insert(1);
    dll1.insert(2);
    dll1.insert(3);
    dll1.insert(4);
    cout << "Original: ";
    dll1.display();
    dll1.reverse();
    cout << "Reversed: ";
    dll1.display();
    cout << endl;
    
    // Find pairs with sum
    AdvancedDLL dll2;
    dll2.insert(1);
    dll2.insert(2);
    dll2.insert(4);
    dll2.insert(5);
    dll2.insert(6);
    dll2.insert(8);
    dll2.insert(9);
    cout << "List: ";
    dll2.display();
    dll2.findPairsWithSum(7);
    cout << endl;
    
    // Remove duplicates
    AdvancedDLL dll3;
    dll3.insert(1);
    dll3.insert(1);
    dll3.insert(2);
    dll3.insert(3);
    dll3.insert(3);
    dll3.insert(4);
    cout << "Before removing duplicates: ";
    dll3.display();
    dll3.removeDuplicates();
    cout << "After removing duplicates: ";
    dll3.display();
    cout << endl;
    
    // Rotate
    AdvancedDLL dll4;
    dll4.insert(1);
    dll4.insert(2);
    dll4.insert(3);
    dll4.insert(4);
    dll4.insert(5);
    cout << "Before rotation: ";
    dll4.display();
    dll4.rotateByN(2);
    cout << "After rotating by 2: ";
    dll4.display();
    cout << endl;
    
    // Palindrome check
    AdvancedDLL dll5;
    dll5.insert(1);
    dll5.insert(2);
    dll5.insert(3);
    dll5.insert(2);
    dll5.insert(1);
    cout << "List: ";
    dll5.display();
    cout << "Is palindrome: " << (dll5.isPalindrome() ? "Yes" : "No") << endl;
    cout << endl;
    
    // Sort
    AdvancedDLL dll6;
    dll6.insert(5);
    dll6.insert(2);
    dll6.insert(8);
    dll6.insert(1);
    dll6.insert(9);
    cout << "Before sorting: ";
    dll6.display();
    dll6.sort();
    cout << "After sorting: ";
    dll6.display();
    
    return 0;
}
