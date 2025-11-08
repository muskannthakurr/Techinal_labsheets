#include <iostream>
using namespace std;

union Number {
    int intValue;
    float floatValue;
};

int main() {
    union Number num;
    int choice;
    
    cout << "=== Union Demonstration ===" << endl;
    cout << "1. Store integer\n2. Store float\n";
    cout << "Enter choice: ";
    cin >> choice;
    
    if (choice == 1) {
        cout << "Enter an integer: ";
        cin >> num.intValue;
        cout << "Integer value stored: " << num.intValue << endl;
        cout << "Float value (garbage): " << num.floatValue << endl;
        cout << "Note: Only integer member holds valid value." << endl;
    } else {
        cout << "Enter a float: ";
        cin >> num.floatValue;
        cout << "Float value stored: " << num.floatValue << endl;
        cout << "Integer value (garbage): " << num.intValue << endl;
        cout << "Note: Only float member holds valid value." << endl;
    }
    
    cout << "\nSize of union: " << sizeof(num) << " bytes" << endl;
    cout << "This demonstrates that only one member can hold a value at a time." << endl;
    
    return 0;
}

