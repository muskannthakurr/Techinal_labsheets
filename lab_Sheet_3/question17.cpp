#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int subtract(int a, int b) {
    return a - b;
}

int multiply(int a, int b) {
    return a * b;
}

int main() {
    int a, b, choice;
    int (*operation)(int, int) = nullptr;
    
    cout << "=== Arithmetic Operations using Function Pointer ===" << endl;
    cout << "Enter first number: ";
    cin >> a;
    cout << "Enter second number: ";
    cin >> b;
    
    cout << "\nChoose operation:\n";
    cout << "1. Add\n2. Subtract\n3. Multiply\n";
    cout << "Enter choice: ";
    cin >> choice;
    
    switch (choice) {
        case 1:
            operation = add;
            break;
        case 2:
            operation = subtract;
            break;
        case 3:
            operation = multiply;
            break;
        default:
            cout << "Invalid choice!" << endl;
            return 1;
    }
    
    int result = operation(a, b);
    
    cout << "\nResult: " << result << endl;
    cout << "Operation performed using function pointer." << endl;
    
    return 0;
}

