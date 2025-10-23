#include <iostream>
#include <queue>
#include <deque>
using namespace std;

// Priority Queue example
void priorityQueueDemo() {
    cout << "=== Priority Queue ===" << endl;
    priority_queue<int> pq;
    
    pq.push(30);
    pq.push(10);
    pq.push(50);
    pq.push(20);
    
    cout << "Elements (max heap): ";
    while(!pq.empty()) {
        cout << pq.top() << " ";
        pq.pop();
    }
    cout << endl << endl;
}

// Deque example
void dequeDemo() {
    cout << "=== Deque (Double-ended Queue) ===" << endl;
    deque<int> dq;
    
    dq.push_back(10);
    dq.push_back(20);
    dq.push_front(5);
    dq.push_front(1);
    
    cout << "Deque: ";
    for(int x : dq) {
        cout << x << " ";
    }
    cout << endl;
    
    cout << "Front: " << dq.front() << endl;
    cout << "Back: " << dq.back() << endl;
}

int main() {
    cout << "=== Advanced Queue Concepts ===" << endl << endl;
    
    priorityQueueDemo();
    dequeDemo();
    
    return 0;
}
