#include <iostream>
#include <stack>
using namespace std;

// Stack using Array
class StackArray {
private:
    int* arr;
    int top;
    int capacity;
    
public:
    StackArray(int size) {
        arr = new int[size];
        capacity = size;
        top = -1;
    }
    
    void push(int x) {
        if(top == capacity - 1) {
            cout << "Stack Overflow!" << endl;
            return;
        }
        arr[++top] = x;
    }
    
    int pop() {
        if(top == -1) {
            cout << "Stack Underflow!" << endl;
            return -1;
        }
        return arr[top--];
    }
    
    void display() {
        for(int i = top; i >= 0; i--) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
    
    ~StackArray() {
        delete[] arr;
    }
};

int main() {
    cout << "=== Stack Concepts ===" << endl << endl;
    
    cout << "1. Stack using Array:" << endl;
    StackArray s(5);
    s.push(10);
    s.push(20);
    s.push(30);
    s.display();
    
    cout << "\n2. STL Stack:" << endl;
    stack<int> stl;
    stl.push(10);
    stl.push(20);
    stl.push(30);
    cout << "Top: " << stl.top() << endl;
    
    return 0;
}
