#include <iostream>
using namespace std;

// Direct Recursion
int directRecursion(int n) {
    if(n <= 0) return 0;
    cout << n << " ";
    return directRecursion(n - 1);
}

// Tail Recursion
void tailRecursion(int n) {
    if(n == 0) return;
    cout << n << " ";
    tailRecursion(n - 1);
}

// Head Recursion
void headRecursion(int n) {
    if(n == 0) return;
    headRecursion(n - 1);
    cout << n << " ";
}

// Tree Recursion
void treeRecursion(int n) {
    if(n > 0) {
        cout << n << " ";
        treeRecursion(n - 1);
        treeRecursion(n - 1);
    }
}

int main() {
    cout << "=== Recursion Concepts ===" << endl << endl;
    
    cout << "Direct Recursion (5 to 1): ";
    directRecursion(5);
    cout << endl << endl;
    
    cout << "Tail Recursion (5 to 1): ";
    tailRecursion(5);
    cout << endl << endl;
    
    cout << "Head Recursion (1 to 5): ";
    headRecursion(5);
    cout << endl << endl;
    
    cout << "Tree Recursion (3): ";
    treeRecursion(3);
    cout << endl;
    
    return 0;
}
