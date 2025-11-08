#include <iostream>
using namespace std;

int main() {
    double num1, num2, result;
    char operation;
    char continueChoice;
    
    do {
        cout << "\n=== Simple Calculator ===" << endl;
        cout << "Enter first number: ";
        cin >> num1;
        
        cout << "Enter operation (+, -, *, /): ";
        cin >> operation;
        
        cout << "Enter second number: ";
        cin >> num2;
        
        switch (operation) {
            case '+':
                result = num1 + num2;
                cout << num1 << " + " << num2 << " = " << result << endl;
                break;
            case '-':
                result = num1 - num2;
                cout << num1 << " - " << num2 << " = " << result << endl;
                break;
            case '*':
                result = num1 * num2;
                cout << num1 << " * " << num2 << " = " << result << endl;
                break;
            case '/':
                if (num2 != 0) {
                    result = num1 / num2;
                    cout << num1 << " / " << num2 << " = " << result << endl;
                } else {
                    cout << "Error: Division by zero is not allowed!" << endl;
                }
                break;
            default:
                cout << "Error: Invalid operation!" << endl;
                break;
        }
        
        cout << "\nDo you want to perform another calculation? (y/n): ";
        cin >> continueChoice;
        
    } while (continueChoice == 'y' || continueChoice == 'Y');
    
    cout << "Thank you for using the calculator!" << endl;
    
    return 0;
}

