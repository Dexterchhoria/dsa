#include <iostream>
#define MAX 100
using namespace std;

class Queue {
private:
    int front, rear;
    int arr[MAX];
    
public:
    Queue() {
        front = -1;
        rear = -1;
    }
    
    bool enqueue(int x) {
        if(rear == MAX - 1) {
            cout << "Queue Overflow!" << endl;
            return false;
        }
        if(front == -1) front = 0;
        arr[++rear] = x;
        return true;
    }
    
    int dequeue() {
        if(front == -1 || front > rear) {
            cout << "Queue Underflow!" << endl;
            return -1;
        }
        return arr[front++];
    }
    
    int peek() {
        if(front == -1 || front > rear) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        return arr[front];
    }
    
    bool isEmpty() {
        return (front == -1 || front > rear);
    }
    
    void display() {
        if(isEmpty()) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Queue: ";
        for(int i = front; i <= rear; i++) {
            cout << arr[i] << " ";
        }
        cout << endl;
    }
};

int main() {
    Queue q;
    
    cout << "=== Queue Basic Operations ===" << endl << endl;
    
    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);
    q.display();
    
    cout << "Front element: " << q.peek() << endl;
    cout << "Dequeued: " << q.dequeue() << endl;
    q.display();
    
    return 0;
}
