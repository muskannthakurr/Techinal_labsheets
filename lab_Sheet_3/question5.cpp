#include <iostream>
using namespace std;

void swapByValue(int a, int b) {
    int temp = a;
    a = b;
    b = temp;
    cout << "Inside swapByValue function:" << endl;
    cout << "a = " << a << ", b = " << b << endl;
}

int main() {
    int x = 10, y = 20;
    
    cout << "=== Call by Value Swap (Demonstrates Failure) ===" << endl;
    cout << "\nBefore calling swapByValue:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    
    swapByValue(x, y);
    
    cout << "\nAfter calling swapByValue:" << endl;
    cout << "x = " << x << ", y = " << y << endl;
    
    cout << "\nExplanation: The swap fails because call by value" << endl;
    cout << "creates copies of the variables. Changes made to the" << endl;
    cout << "parameters inside the function do not affect the original" << endl;
    cout << "variables in the calling function." << endl;
    
    return 0;
}

