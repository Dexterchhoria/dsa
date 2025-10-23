#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
    Node(int val) : data(val), next(nullptr) {}
};

class LinkedList {
private:
    Node* head;
    
public:
    LinkedList() : head(nullptr) {}
    
    void insert(int data) {
        Node* newNode = new Node(data);
        if(head == nullptr) {
            head = newNode;
        } else {
            Node* temp = head;
            while(temp->next != nullptr) {
                temp = temp->next;
            }
            temp->next = newNode;
        }
    }
    
    void display() {
        Node* temp = head;
        while(temp != nullptr) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL" << endl;
    }
    
    // 1. Reverse a linked list
    void reverse() {
        Node* prev = nullptr;
        Node* current = head;
        Node* next = nullptr;
        
        while(current != nullptr) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        head = prev;
    }
    
    // 2. Detect cycle (Floyd's Cycle Detection)
    bool detectCycle() {
        Node* slow = head;
        Node* fast = head;
        
        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
            
            if(slow == fast) {
                return true;
            }
        }
        return false;
    }
    
    // 3. Find middle element
    int findMiddle() {
        if(head == nullptr) return -1;
        
        Node* slow = head;
        Node* fast = head;
        
        while(fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        return slow->data;
    }
    
    // 4. Remove Nth node from end
    void removeNthFromEnd(int n) {
        Node* dummy = new Node(0);
        dummy->next = head;
        Node* first = dummy;
        Node* second = dummy;
        
        for(int i = 0; i <= n; i++) {
            if(first == nullptr) return;
            first = first->next;
        }
        
        while(first != nullptr) {
            first = first->next;
            second = second->next;
        }
        
        Node* temp = second->next;
        second->next = second->next->next;
        delete temp;
        
        head = dummy->next;
        delete dummy;
    }
    
    // 5. Merge two sorted lists
    static Node* mergeSorted(Node* l1, Node* l2) {
        if(l1 == nullptr) return l2;
        if(l2 == nullptr) return l1;
        
        Node* result = nullptr;
        
        if(l1->data <= l2->data) {
            result = l1;
            result->next = mergeSorted(l1->next, l2);
        } else {
            result = l2;
            result->next = mergeSorted(l1, l2->next);
        }
        
        return result;
    }
    
    // 6. Check if palindrome
    bool isPalindrome() {
        if(head == nullptr || head->next == nullptr) return true;
        
        // Find middle
        Node* slow = head;
        Node* fast = head;
        while(fast->next != nullptr && fast->next->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }
        
        // Reverse second half
        Node* secondHalf = reverseList(slow->next);
        Node* firstHalf = head;
        
        // Compare
        while(secondHalf != nullptr) {
            if(firstHalf->data != secondHalf->data) {
                return false;
            }
            firstHalf = firstHalf->next;
            secondHalf = secondHalf->next;
        }
        
        return true;
    }
    
    Node* reverseList(Node* node) {
        Node* prev = nullptr;
        Node* current = node;
        Node* next = nullptr;
        
        while(current != nullptr) {
            next = current->next;
            current->next = prev;
            prev = current;
            current = next;
        }
        
        return prev;
    }
    
    Node* getHead() { return head; }
};

int main() {
    cout << "=== Advanced Linked List Concepts ===" << endl << endl;
    
    // Reverse
    LinkedList list1;
    list1.insert(1);
    list1.insert(2);
    list1.insert(3);
    list1.insert(4);
    cout << "Original: ";
    list1.display();
    list1.reverse();
    cout << "Reversed: ";
    list1.display();
    cout << endl;
    
    // Find middle
    LinkedList list2;
    list2.insert(1);
    list2.insert(2);
    list2.insert(3);
    list2.insert(4);
    list2.insert(5);
    cout << "List: ";
    list2.display();
    cout << "Middle element: " << list2.findMiddle() << endl << endl;
    
    // Remove Nth from end
    LinkedList list3;
    list3.insert(1);
    list3.insert(2);
    list3.insert(3);
    list3.insert(4);
    list3.insert(5);
    cout << "Before removing 2nd from end: ";
    list3.display();
    list3.removeNthFromEnd(2);
    cout << "After removing: ";
    list3.display();
    cout << endl;
    
    // Palindrome check
    LinkedList list4;
    list4.insert(1);
    list4.insert(2);
    list4.insert(3);
    list4.insert(2);
    list4.insert(1);
    cout << "List: ";
    list4.display();
    cout << "Is palindrome: " << (list4.isPalindrome() ? "Yes" : "No") << endl;
    
    return 0;
}
