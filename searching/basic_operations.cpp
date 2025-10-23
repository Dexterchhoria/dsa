#include <iostream>
using namespace std;

// Linear Search
int linearSearch(int arr[], int n, int key) {
    for(int i = 0; i < n; i++) {
        if(arr[i] == key) {
            return i;
        }
    }
    return -1;
}

// Binary Search (Iterative)
int binarySearch(int arr[], int n, int key) {
    int left = 0, right = n - 1;
    
    while(left <= right) {
        int mid = left + (right - left) / 2;
        
        if(arr[mid] == key) return mid;
        else if(arr[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    
    return -1;
}

// Binary Search (Recursive)
int binarySearchRec(int arr[], int left, int right, int key) {
    if(left > right) return -1;
    
    int mid = left + (right - left) / 2;
    
    if(arr[mid] == key) return mid;
    else if(arr[mid] < key) return binarySearchRec(arr, mid + 1, right, key);
    else return binarySearchRec(arr, left, mid - 1, key);
}

int main() {
    cout << "=== Searching Basic Operations ===" << endl << endl;
    
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67, 78};
    int n = 11;
    int key = 23;
    
    cout << "Array: ";
    for(int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl << endl;
    
    int result = linearSearch(arr, n, key);
    cout << "Linear Search for " << key << ": " 
         << (result != -1 ? "Found at index " + to_string(result) : "Not Found") << endl;
    
    result = binarySearch(arr, n, key);
    cout << "Binary Search (Iterative) for " << key << ": " 
         << (result != -1 ? "Found at index " + to_string(result) : "Not Found") << endl;
    
    result = binarySearchRec(arr, 0, n - 1, key);
    cout << "Binary Search (Recursive) for " << key << ": " 
         << (result != -1 ? "Found at index " + to_string(result) : "Not Found") << endl;
    
    return 0;
}
