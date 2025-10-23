#include <iostream>
#include <queue>
#define MAX 5
using namespace std;

// Circular Queue
class CircularQueue {
private:
    int front, rear;
    int arr[MAX];
    
public:
    CircularQueue() {
        front = -1;
        rear = -1;
    }
    
    bool enqueue(int x) {
        if((rear + 1) % MAX == front) {
            cout << "Queue is full!" << endl;
            return false;
        }
        if(front == -1) front = 0;
        rear = (rear + 1) % MAX;
        arr[rear] = x;
        return true;
    }
    
    int dequeue() {
        if(front == -1) {
            cout << "Queue is empty!" << endl;
            return -1;
        }
        int data = arr[front];
        if(front == rear) {
            front = -1;
            rear = -1;
        } else {
            front = (front + 1) % MAX;
        }
        return data;
    }
    
    void display() {
        if(front == -1) {
            cout << "Queue is empty!" << endl;
            return;
        }
        cout << "Queue: ";
        int i = front;
        while(true) {
            cout << arr[i] << " ";
            if(i == rear) break;
            i = (i + 1) % MAX;
        }
        cout << endl;
    }
};

int main() {
    cout << "=== Queue Concepts ===" << endl << endl;
    
    cout << "1. Circular Queue:" << endl;
    CircularQueue cq;
    cq.enqueue(10);
    cq.enqueue(20);
    cq.enqueue(30);
    cq.display();
    
    cout << "\n2. STL Queue:" << endl;
    queue<int> q;
    q.push(10);
    q.push(20);
    q.push(30);
    cout << "Front: " << q.front() << endl;
    
    return 0;
}
