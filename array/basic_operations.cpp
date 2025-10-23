#include <iostream>
using namespace std;

// Basic Array Operations

// 1. Traversal
void traverseArray(int arr[], int size) {
    cout << "Array elements: ";
    for(int i = 0; i < size; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

// 2. Insertion at end
int insertAtEnd(int arr[], int size, int capacity, int element) {
    if(size >= capacity) {
        cout << "Array is full!" << endl;
        return size;
    }
    arr[size] = element;
    return size + 1;
}

// 3. Insertion at position
int insertAtPosition(int arr[], int size, int capacity, int element, int pos) {
    if(size >= capacity) {
        cout << "Array is full!" << endl;
        return size;
    }
    if(pos < 0 || pos > size) {
        cout << "Invalid position!" << endl;
        return size;
    }
    for(int i = size; i > pos; i--) {
        arr[i] = arr[i-1];
    }
    arr[pos] = element;
    return size + 1;
}

// 4. Deletion from position
int deleteFromPosition(int arr[], int size, int pos) {
    if(pos < 0 || pos >= size) {
        cout << "Invalid position!" << endl;
        return size;
    }
    for(int i = pos; i < size - 1; i++) {
        arr[i] = arr[i+1];
    }
    return size - 1;
}

// 5. Search (Linear)
int linearSearch(int arr[], int size, int key) {
    for(int i = 0; i < size; i++) {
        if(arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int main() {
    int capacity = 10;
    int arr[capacity] = {1, 2, 3, 4, 5};
    int size = 5;
    
    cout << "=== Basic Array Operations ===" << endl << endl;
    
    // Traversal
    traverseArray(arr, size);
    
    // Insert at end
    size = insertAtEnd(arr, size, capacity, 6);
    cout << "After inserting 6 at end: ";
    traverseArray(arr, size);
    
    // Insert at position
    size = insertAtPosition(arr, size, capacity, 10, 2);
    cout << "After inserting 10 at position 2: ";
    traverseArray(arr, size);
    
    // Delete from position
    size = deleteFromPosition(arr, size, 3);
    cout << "After deleting element at position 3: ";
    traverseArray(arr, size);
    
    // Search
    int key = 10;
    int index = linearSearch(arr, size, key);
    if(index != -1) {
        cout << "Element " << key << " found at index " << index << endl;
    } else {
        cout << "Element " << key << " not found" << endl;
    }
    
    return 0;
}
