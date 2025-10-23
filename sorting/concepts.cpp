#include <iostream>
#include <algorithm>
using namespace std;

void countingSort(int arr[], int n) {
    int maxVal = *max_element(arr, arr + n);
    int count[maxVal + 1] = {0};
    
    for(int i = 0; i < n; i++) {
        count[arr[i]]++;
    }
    
    int index = 0;
    for(int i = 0; i <= maxVal; i++) {
        while(count[i] > 0) {
            arr[index++] = i;
            count[i]--;
        }
    }
}

void printArray(int arr[], int n) {
    for(int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    cout << "=== Sorting Concepts ===" << endl << endl;
    
    cout << "Time Complexities:" << endl;
    cout << "Bubble Sort: O(n^2)" << endl;
    cout << "Selection Sort: O(n^2)" << endl;
    cout << "Insertion Sort: O(n^2)" << endl;
    cout << "Merge Sort: O(n log n)" << endl;
    cout << "Quick Sort: O(n log n) avg" << endl;
    cout << "Heap Sort: O(n log n)" << endl;
    cout << "Counting Sort: O(n + k)" << endl << endl;
    
    int arr[] = {4, 2, 2, 8, 3, 3, 1};
    int n = 7;
    
    cout << "Original: ";
    printArray(arr, n);
    
    countingSort(arr, n);
    cout << "Counting Sort: ";
    printArray(arr, n);
    
    return 0;
}
