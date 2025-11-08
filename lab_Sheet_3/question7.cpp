#include <iostream>
using namespace std;

int add(int a, int b) {
    return a + b;
}

int multiply(int a, int b) {
    return a * b;
}

int subtract(int a, int b) {
    return a - b;
}

int outerFunction(int x, int y, int (*innerFunc)(int, int)) {
    cout << "Outer function called with x=" << x << ", y=" << y << endl;
    int result = innerFunc(x, y);
    cout << "Inner function result: " << result << endl;
    return result;
}

int main() {
    int a, b;
    int choice;
    
    cout << "=== Simulating Nested Function Behavior ===" << endl;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    
    cout << "\nChoose operation:" << endl;
    cout << "1. Add\n2. Subtract\n3. Multiply\n";
    cout << "Enter choice: ";
    cin >> choice;
    
    int (*operation)(int, int) = nullptr;
    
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
    
    int result = outerFunction(a, b, operation);
    cout << "\nFinal result: " << result << endl;
    
    return 0;
}

