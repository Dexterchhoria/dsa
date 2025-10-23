#include <iostream>
#include <cmath>
using namespace std;

// Jump Search
int jumpSearch(int arr[], int n, int key) {
    int step = sqrt(n);
    int prev = 0;
    
    while(arr[min(step, n) - 1] < key) {
        prev = step;
        step += sqrt(n);
        if(prev >= n) return -1;
    }
    
    while(arr[prev] < key) {
        prev++;
        if(prev == min(step, n)) return -1;
    }
    
    if(arr[prev] == key) return prev;
    return -1;
}

// Interpolation Search
int interpolationSearch(int arr[], int n, int key) {
    int low = 0, high = n - 1;
    
    while(low <= high && key >= arr[low] && key <= arr[high]) {
        if(low == high) {
            if(arr[low] == key) return low;
            return -1;
        }
        
        int pos = low + ((double)(high - low) / (arr[high] - arr[low])) * (key - arr[low]);
        
        if(arr[pos] == key) return pos;
        if(arr[pos] < key) low = pos + 1;
        else high = pos - 1;
    }
    
    return -1;
}

// Exponential Search
int binarySearch(int arr[], int left, int right, int key) {
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(arr[mid] == key) return mid;
        else if(arr[mid] < key) left = mid + 1;
        else right = mid - 1;
    }
    return -1;
}

int exponentialSearch(int arr[], int n, int key) {
    if(arr[0] == key) return 0;
    
    int i = 1;
    while(i < n && arr[i] <= key) {
        i *= 2;
    }
    
    return binarySearch(arr, i / 2, min(i, n - 1), key);
}

int main() {
    cout << "=== Advanced Searching Algorithms ===" << endl << endl;
    
    int arr[] = {2, 5, 8, 12, 16, 23, 38, 45, 56, 67, 78};
    int n = 11;
    int key = 23;
    
    cout << "Array: ";
    for(int i = 0; i < n; i++) cout << arr[i] << " ";
    cout << endl << endl;
    
    int result = jumpSearch(arr, n, key);
    cout << "Jump Search: " << (result != -1 ? "Found at " + to_string(result) : "Not Found") << endl;
    
    result = interpolationSearch(arr, n, key);
    cout << "Interpolation Search: " << (result != -1 ? "Found at " + to_string(result) : "Not Found") << endl;
    
    result = exponentialSearch(arr, n, key);
    cout << "Exponential Search: " << (result != -1 ? "Found at " + to_string(result) : "Not Found") << endl;
    
    return 0;
}
