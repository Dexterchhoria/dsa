#include <iostream>
#include <queue>
using namespace std;

void maxHeapDemo() {
    cout << "=== Max Heap ===" << endl;
    priority_queue<int> maxHeap;
    
    maxHeap.push(10);
    maxHeap.push(30);
    maxHeap.push(20);
    maxHeap.push(5);
    maxHeap.push(1);
    
    cout << "Elements (max to min): ";
    while(!maxHeap.empty()) {
        cout << maxHeap.top() << " ";
        maxHeap.pop();
    }
    cout << endl << endl;
}

void minHeapDemo() {
    cout << "=== Min Heap ===" << endl;
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
    minHeap.push(10);
    minHeap.push(30);
    minHeap.push(20);
    minHeap.push(5);
    minHeap.push(1);
    
    cout << "Elements (min to max): ";
    while(!minHeap.empty()) {
        cout << minHeap.top() << " ";
        minHeap.pop();
    }
    cout << endl;
}

int main() {
    cout << "=== Heap Concepts ===" << endl << endl;
    
    maxHeapDemo();
    minHeapDemo();
    
    return 0;
}
