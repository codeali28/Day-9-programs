// Write a C++ program to calculate the factorial 
// of a given number using a loop.

#include <iostream>
using namespace std;
int main() {
    int n;
    long long factorial = 1;

    cout << "Enter a number: ";
    cin >> n;

    // Loop to calculate factorial
    for(int i = 1; i <= n; i++) {
        factorial = factorial * i;
    }

    cout << "Factorial of " << n << " = " << factorial;
    return 0;
}
