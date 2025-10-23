#include <iostream>
#include <queue>
#include <vector>
using namespace std;

// Heap Sort
void heapSort(int arr[], int n) {
    priority_queue<int> maxHeap;
    
    for(int i = 0; i < n; i++) {
        maxHeap.push(arr[i]);
    }
    
    for(int i = n - 1; i >= 0; i--) {
        arr[i] = maxHeap.top();
        maxHeap.pop();
    }
}

// Kth Largest Element
int kthLargest(int arr[], int n, int k) {
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
    for(int i = 0; i < n; i++) {
        minHeap.push(arr[i]);
        if(minHeap.size() > k) {
            minHeap.pop();
        }
    }
    
    return minHeap.top();
}

// Merge K Sorted Arrays
vector<int> mergeKSorted(vector<vector<int>>& arrays) {
    priority_queue<pair<int, pair<int, int>>, 
                   vector<pair<int, pair<int, int>>>,
                   greater<pair<int, pair<int, int>>>> minHeap;
    
    for(int i = 0; i < arrays.size(); i++) {
        if(!arrays[i].empty()) {
            minHeap.push({arrays[i][0], {i, 0}});
        }
    }
    
    vector<int> result;
    while(!minHeap.empty()) {
        auto top = minHeap.top();
        minHeap.pop();
        
        int val = top.first;
        int arrIdx = top.second.first;
        int elemIdx = top.second.second;
        
        result.push_back(val);
        
        if(elemIdx + 1 < arrays[arrIdx].size()) {
            minHeap.push({arrays[arrIdx][elemIdx + 1], {arrIdx, elemIdx + 1}});
        }
    }
    
    return result;
}

int main() {
    cout << "=== Advanced Heap Concepts ===" << endl << endl;
    
    int arr[] = {12, 11, 13, 5, 6, 7};
    int n = 6;
    
    cout << "Original: ";
    for(int i = 0; i < n; i++) cout << arr[i] << " ";
    
    heapSort(arr, n);
    cout << "\nHeap Sorted: ";
    for(int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl << endl;
    
    int arr2[] = {3, 2, 1, 5, 6, 4};
    cout << "3rd Largest: " << kthLargest(arr2, 6, 3) << endl << endl;
    
    vector<vector<int>> arrays = {{1, 4, 7}, {2, 5, 8}, {3, 6, 9}};
    vector<int> merged = mergeKSorted(arrays);
    cout << "Merged K Sorted: ";
    for(int x : merged) cout << x << " ";
    cout << endl;
    
    return 0;
}
