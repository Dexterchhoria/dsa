#include <iostream>
using namespace std;

void printBinary(int n) {
    for(int i = 7; i >= 0; i--) {
        cout << ((n >> i) & 1);
    }
    cout << endl;
}

int main() {
    cout << "=== Bit Manipulation Basic Operations ===" << endl << endl;
    
    int a = 5, b = 3;
    
    cout << "a = " << a << " (binary: ";
    printBinary(a);
    cout << "b = " << b << " (binary: ";
    printBinary(b);
    cout << endl;
    
    cout << "AND (a & b): " << (a & b) << endl;
    cout << "OR (a | b): " << (a | b) << endl;
    cout << "XOR (a ^ b): " << (a ^ b) << endl;
    cout << "NOT (~a): " << (~a) << endl;
    cout << "Left Shift (a << 1): " << (a << 1) << endl;
    cout << "Right Shift (a >> 1): " << (a >> 1) << endl << endl;
    
    // Check if number is even or odd
    int num = 7;
    cout << num << " is " << ((num & 1) ? "Odd" : "Even") << endl;
    
    // Check if power of 2
    num = 16;
    cout << num << " is " << ((num && !(num & (num - 1))) ? "Power of 2" : "Not power of 2") << endl;
    
    // Count set bits
    num = 15;
    int count = 0;
    int temp = num;
    while(temp) {
        count += temp & 1;
        temp >>= 1;
    }
    cout << "Set bits in " << num << ": " << count << endl;
    
    return 0;
}
