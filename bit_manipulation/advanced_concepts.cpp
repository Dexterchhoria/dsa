#include <iostream>
using namespace std;

// Find single number (all others appear twice)
int findSingle(int arr[], int n) {
    int result = 0;
    for(int i = 0; i < n; i++) {
        result ^= arr[i];
    }
    return result;
}

// Count set bits (Brian Kernighan's Algorithm)
int countSetBits(int n) {
    int count = 0;
    while(n) {
        n &= (n - 1);
        count++;
    }
    return count;
}

// Get ith bit
int getBit(int n, int i) {
    return (n >> i) & 1;
}

// Set ith bit
int setBit(int n, int i) {
    return n | (1 << i);
}

// Clear ith bit
int clearBit(int n, int i) {
    return n & ~(1 << i);
}

// Toggle ith bit
int toggleBit(int n, int i) {
    return n ^ (1 << i);
}

// Swap two numbers without temp
void swapWithoutTemp(int &a, int &b) {
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
}

int main() {
    cout << "=== Advanced Bit Manipulation ===" << endl << endl;
    
    int arr[] = {2, 3, 5, 4, 5, 3, 4};
    cout << "Single number: " << findSingle(arr, 7) << endl;
    
    cout << "Set bits in 15: " << countSetBits(15) << endl;
    
    int n = 5;
    cout << "Number: " << n << endl;
    cout << "Get 2nd bit: " << getBit(n, 2) << endl;
    cout << "Set 1st bit: " << setBit(n, 1) << endl;
    cout << "Clear 2nd bit: " << clearBit(n, 2) << endl;
    cout << "Toggle 0th bit: " << toggleBit(n, 0) << endl;
    
    int a = 5, b = 7;
    cout << "\nBefore swap: a=" << a << ", b=" << b << endl;
    swapWithoutTemp(a, b);
    cout << "After swap: a=" << a << ", b=" << b << endl;
    
    return 0;
}
