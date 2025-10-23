#include <iostream>
#include <vector>
using namespace std;

class MaxHeap {
private:
    vector<int> heap;
    
    int parent(int i) { return (i - 1) / 2; }
    int leftChild(int i) { return 2 * i + 1; }
    int rightChild(int i) { return 2 * i + 2; }
    
    void heapifyUp(int i) {
        while(i > 0 && heap[parent(i)] < heap[i]) {
            swap(heap[i], heap[parent(i)]);
            i = parent(i);
        }
    }
    
    void heapifyDown(int i) {
        int maxIndex = i;
        int left = leftChild(i);
        int right = rightChild(i);
        
        if(left < heap.size() && heap[left] > heap[maxIndex])
            maxIndex = left;
        
        if(right < heap.size() && heap[right] > heap[maxIndex])
            maxIndex = right;
        
        if(i != maxIndex) {
            swap(heap[i], heap[maxIndex]);
            heapifyDown(maxIndex);
        }
    }
    
public:
    void insert(int val) {
        heap.push_back(val);
        heapifyUp(heap.size() - 1);
    }
    
    int extractMax() {
        if(heap.empty()) {
            cout << "Heap is empty!" << endl;
            return -1;
        }
        
        int maxVal = heap[0];
        heap[0] = heap.back();
        heap.pop_back();
        heapifyDown(0);
        
        return maxVal;
    }
    
    int getMax() {
        if(heap.empty()) return -1;
        return heap[0];
    }
    
    void display() {
        cout << "Heap: ";
        for(int val : heap) {
            cout << val << " ";
        }
        cout << endl;
    }
};

int main() {
    cout << "=== Heap Basic Operations ===" << endl << endl;
    
    MaxHeap h;
    h.insert(10);
    h.insert(20);
    h.insert(15);
    h.insert(40);
    h.insert(50);
    h.insert(100);
    
    h.display();
    cout << "Max: " << h.getMax() << endl;
    cout << "Extract Max: " << h.extractMax() << endl;
    h.display();
    
    return 0;
}
