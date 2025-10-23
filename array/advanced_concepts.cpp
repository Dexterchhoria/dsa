#include <iostream>
#include <algorithm>
using namespace std;

// Advanced Array Concepts

// 1. Two Pointer Technique
void reverseArray(int arr[], int size) {
    int left = 0, right = size - 1;
    while(left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}

// 2. Sliding Window Technique
int maxSumSubarray(int arr[], int size, int k) {
    if(size < k) return -1;
    
    int maxSum = 0;
    for(int i = 0; i < k; i++) {
        maxSum += arr[i];
    }
    
    int windowSum = maxSum;
    for(int i = k; i < size; i++) {
        windowSum += arr[i] - arr[i-k];
        maxSum = max(maxSum, windowSum);
    }
    
    return maxSum;
}

// 3. Kadane's Algorithm (Maximum Subarray Sum)
int kadaneAlgorithm(int arr[], int size) {
    int maxSoFar = arr[0];
    int maxEndingHere = arr[0];
    
    for(int i = 1; i < size; i++) {
        maxEndingHere = max(arr[i], maxEndingHere + arr[i]);
        maxSoFar = max(maxSoFar, maxEndingHere);
    }
    
    return maxSoFar;
}

// 4. Prefix Sum Array
void prefixSum(int arr[], int size) {
    int prefix[size];
    prefix[0] = arr[0];
    
    for(int i = 1; i < size; i++) {
        prefix[i] = prefix[i-1] + arr[i];
    }
    
    cout << "Prefix Sum Array: ";
    for(int i = 0; i < size; i++) {
        cout << prefix[i] << " ";
    }
    cout << endl;
}

// 5. Binary Search (on sorted array)
int binarySearch(int arr[], int size, int key) {
    int left = 0, right = size - 1;
    
    while(left <= right) {
        int mid = left + (right - left) / 2;
        
        if(arr[mid] == key) return mid;
        else if(arr[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    
    return -1;
}

// 6. Dutch National Flag Algorithm (Sort 0s, 1s, 2s)
void dutchNationalFlag(int arr[], int size) {
    int low = 0, mid = 0, high = size - 1;
    
    while(mid <= high) {
        if(arr[mid] == 0) {
            swap(arr[low], arr[mid]);
            low++;
            mid++;
        }
        else if(arr[mid] == 1) {
            mid++;
        }
        else {
            swap(arr[mid], arr[high]);
            high--;
        }
    }
}

int main() {
    cout << "=== Advanced Array Concepts ===" << endl << endl;
    
    // Two Pointer
    int arr1[] = {1, 2, 3, 4, 5};
    int size1 = 5;
    cout << "Original: ";
    for(int i = 0; i < size1; i++) cout << arr1[i] << " ";
    reverseArray(arr1, size1);
    cout << "\nReversed: ";
    for(int i = 0; i < size1; i++) cout << arr1[i] << " ";
    cout << endl << endl;
    
    // Sliding Window
    int arr2[] = {1, 4, 2, 10, 23, 3, 1, 0, 20};
    int size2 = 9, k = 4;
    cout << "Max sum of subarray of size " << k << ": " 
         << maxSumSubarray(arr2, size2, k) << endl << endl;
    
    // Kadane's Algorithm
    int arr3[] = {-2, 1, -3, 4, -1, 2, 1, -5, 4};
    int size3 = 9;
    cout << "Maximum subarray sum (Kadane's): " 
         << kadaneAlgorithm(arr3, size3) << endl << endl;
    
    // Prefix Sum
    int arr4[] = {1, 2, 3, 4, 5};
    int size4 = 5;
    prefixSum(arr4, size4);
    cout << endl;
    
    // Binary Search
    int arr5[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67, 78};
    int size5 = 11, key = 23;
    int index = binarySearch(arr5, size5, key);
    cout << "Binary Search: Element " << key << " found at index " << index << endl << endl;
    
    // Dutch National Flag
    int arr6[] = {0, 1, 2, 0, 1, 2, 1, 0, 2};
    int size6 = 9;
    cout << "Before sorting 0s, 1s, 2s: ";
    for(int i = 0; i < size6; i++) cout << arr6[i] << " ";
    dutchNationalFlag(arr6, size6);
    cout << "\nAfter sorting: ";
    for(int i = 0; i < size6; i++) cout << arr6[i] << " ";
    cout << endl;
    
    return 0;
}
