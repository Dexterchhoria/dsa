#include <iostream>
using namespace std;

// Array Concepts

// 1. Static vs Dynamic Arrays
void staticArrayDemo() {
    cout << "=== Static Array ===" << endl;
    int staticArr[5] = {1, 2, 3, 4, 5};
    cout << "Size is fixed at compile time: 5" << endl;
    cout << "Elements: ";
    for(int i = 0; i < 5; i++) {
        cout << staticArr[i] << " ";
    }
    cout << endl << endl;
}

void dynamicArrayDemo() {
    cout << "=== Dynamic Array ===" << endl;
    int size;
    cout << "Enter size: ";
    cin >> size;
    
    int* dynamicArr = new int[size];
    cout << "Enter " << size << " elements: ";
    for(int i = 0; i < size; i++) {
        cin >> dynamicArr[i];
    }
    
    cout << "Elements: ";
    for(int i = 0; i < size; i++) {
        cout << dynamicArr[i] << " ";
    }
    cout << endl;
    
    delete[] dynamicArr; // Free memory
    cout << endl;
}

// 2. Array as function parameter
void modifyArray(int arr[], int size) {
    cout << "=== Array as Function Parameter ===" << endl;
    cout << "Arrays are passed by reference" << endl;
    for(int i = 0; i < size; i++) {
        arr[i] *= 2;
    }
}

// 3. Multi-dimensional arrays
void multiDimensionalArray() {
    cout << "=== 2D Array ===" << endl;
    int matrix[3][3] = {
        {1, 2, 3},
        {4, 5, 6},
        {7, 8, 9}
    };
    
    cout << "Matrix:" << endl;
    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    cout << endl;
}

// 4. Array memory layout
void memoryLayout() {
    cout << "=== Array Memory Layout ===" << endl;
    int arr[5] = {10, 20, 30, 40, 50};
    
    cout << "Array elements are stored in contiguous memory:" << endl;
    for(int i = 0; i < 5; i++) {
        cout << "arr[" << i << "] = " << arr[i] 
             << " at address " << &arr[i] << endl;
    }
    cout << endl;
}

int main() {
    cout << "=== Array Concepts in C++ ===" << endl << endl;
    
    staticArrayDemo();
    
    // Uncomment to test dynamic array
    // dynamicArrayDemo();
    
    int arr[5] = {1, 2, 3, 4, 5};
    cout << "Original array: ";
    for(int i = 0; i < 5; i++) cout << arr[i] << " ";
    cout << endl;
    
    modifyArray(arr, 5);
    cout << "After modification: ";
    for(int i = 0; i < 5; i++) cout << arr[i] << " ";
    cout << endl << endl;
    
    multiDimensionalArray();
    memoryLayout();
    
    return 0;
}
