#include <iostream>
#define MAX 100
using namespace std;

class Stack {
private:
    int top;
    int arr[MAX];
    
public:
    Stack() { top = -1; }
    
    bool push(int x) {
        if(top >= MAX - 1) {
            cout << "Stack Overflow!" << endl;
            return false;
        }
        arr[++top] = x;
        return true;
    }
    
    int pop() {
        if(top < 0) {
            cout << "Stack Underflow!" << endl;
            return -1;
        }
        return arr[top--];
    }
    
    int peek() {
        if(top < 0) {
            cout << "Stack is empty!" << endl;
            return -1;
        }
        return arr[top];
    }
    
    bool isEmpty() {
        return (top < 0);
    }
    
    void display() {
        if(top < 0) {
            cout << "Stack is empty!" << endl;
            return;
        }
        cout << "Stack: ";
        for(int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Stack s;
    
    cout << "=== Stack Basic Operations ===" << endl << endl;
    
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    
    cout << "Top element: " << s.peek() << endl;
    cout << "Popped: " << s.pop() << endl;
    s.display();
    
    return 0;
}
