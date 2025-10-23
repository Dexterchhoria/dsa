#include <iostream>
using namespace std;

int factorial(int n) {
    if(n <= 1) return 1;
    return n * factorial(n - 1);
}

int fibonacci(int n) {
    if(n <= 1) return n;
    return fibonacci(n - 1) + fibonacci(n - 2);
}

int sumOfDigits(int n) {
    if(n == 0) return 0;
    return (n % 10) + sumOfDigits(n / 10);
}

int power(int base, int exp) {
    if(exp == 0) return 1;
    return base * power(base, exp - 1);
}

void printN(int n) {
    if(n == 0) return;
    printN(n - 1);
    cout << n << " ";
}

int main() {
    cout << "=== Recursion Basic Operations ===" << endl << endl;
    
    cout << "Factorial of 5: " << factorial(5) << endl;
    cout << "Fibonacci of 7: " << fibonacci(7) << endl;
    cout << "Sum of digits 1234: " << sumOfDigits(1234) << endl;
    cout << "2^5: " << power(2, 5) << endl;
    cout << "Print 1 to 5: ";
    printN(5);
    cout << endl;
    
    return 0;
}
