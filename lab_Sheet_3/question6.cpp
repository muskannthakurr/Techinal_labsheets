#include <iostream>
using namespace std;

void swapByReference(int& a, int& b) {
    int temp = a;
    a = b;
    b = temp;
}

int main() {
    int x, y;
    
    cout << "=== Call by Reference Swap ===" << endl;
    cout << "Enter first number: ";
    cin >> x;
    cout << "Enter second number: ";
    cin >> y;
    
    cout << "\nBefore swap:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    
    swapByReference(x, y);
    
    cout << "\nAfter swap:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    
    cout << "\nExplanation: Call by reference passes the actual" << endl;
    cout << "memory addresses, so changes made inside the function" << endl;
    cout << "directly modify the original variables." << endl;
    
    return 0;
}

