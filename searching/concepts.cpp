#include <iostream>
using namespace std;

int main() {
    cout << "=== Searching Concepts ===" << endl << endl;
    
    cout << "1. Linear Search" << endl;
    cout << "   - Time: O(n)" << endl;
    cout << "   - Works on unsorted arrays" << endl << endl;
    
    cout << "2. Binary Search" << endl;
    cout << "   - Time: O(log n)" << endl;
    cout << "   - Requires sorted array" << endl;
    cout << "   - Divide and conquer approach" << endl << endl;
    
    cout << "3. Jump Search" << endl;
    cout << "   - Time: O(√n)" << endl;
    cout << "   - Requires sorted array" << endl;
    cout << "   - Jumps by fixed steps" << endl << endl;
    
    cout << "4. Interpolation Search" << endl;
    cout << "   - Time: O(log log n) best case" << endl;
    cout << "   - Works on uniformly distributed sorted arrays" << endl << endl;
    
    cout << "5. Exponential Search" << endl;
    cout << "   - Time: O(log n)" << endl;
    cout << "   - Good for unbounded/infinite arrays" << endl << endl;
    
    cout << "When to use:" << endl;
    cout << "- Small arrays: Linear Search" << endl;
    cout << "- Sorted arrays: Binary Search" << endl;
    cout << "- Uniformly distributed: Interpolation Search" << endl;
    
    return 0;
}
