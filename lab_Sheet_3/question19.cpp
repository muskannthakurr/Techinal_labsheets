#include <iostream>
using namespace std;

void factorialRecursive(int n, int* result) {
    if (n == 0 || n == 1) {
        *result = 1;
        return;
    }
    
    int temp;
    factorialRecursive(n - 1, &temp);
    *result = n * temp;
}

int main() {
    int n;
    int result;
    
    cout << "Enter a number: ";
    cin >> n;
    
    if (n < 0) {
        cout << "Factorial is not defined for negative numbers." << endl;
        return 1;
    }
    
    factorialRecursive(n, &result);
    
    cout << "Factorial of " << n << " = " << result << endl;
    cout << "Result stored using pointer." << endl;
    
    return 0;
}

