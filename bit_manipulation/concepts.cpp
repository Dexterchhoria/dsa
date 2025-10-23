#include <iostream>
using namespace std;

int main() {
    cout << "=== Bit Manipulation Concepts ===" << endl << endl;
    
    cout << "Bitwise Operators:" << endl;
    cout << "& (AND): Both bits must be 1" << endl;
    cout << "| (OR): At least one bit must be 1" << endl;
    cout << "^ (XOR): Bits must be different" << endl;
    cout << "~ (NOT): Flips all bits" << endl;
    cout << "<< (Left Shift): Multiply by 2" << endl;
    cout << ">> (Right Shift): Divide by 2" << endl << endl;
    
    cout << "Common Tricks:" << endl;
    cout << "1. Check even/odd: n & 1" << endl;
    cout << "2. Power of 2: n && !(n & (n-1))" << endl;
    cout << "3. Toggle case: ch ^ 32" << endl;
    cout << "4. Clear rightmost set bit: n & (n-1)" << endl;
    cout << "5. Isolate rightmost set bit: n & -n" << endl << endl;
    
    cout << "Applications:" << endl;
    cout << "- Fast arithmetic operations" << endl;
    cout << "- Memory optimization" << endl;
    cout << "- Cryptography" << endl;
    cout << "- Graphics programming" << endl;
    cout << "- Network protocols" << endl;
    
    return 0;
}
