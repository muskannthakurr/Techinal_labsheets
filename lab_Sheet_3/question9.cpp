#include <iostream>
using namespace std;

void modifyValue(int* ptr) {
    cout << "Inside function, value before modification: " << *ptr << endl;
    *ptr = *ptr * 2;
    cout << "Inside function, value after modification: " << *ptr << endl;
}

int main() {
    int num;
    
    cout << "Enter a number: ";
    cin >> num;
    
    cout << "\nBefore calling modifyValue:" << endl;
    cout << "num = " << num << endl;
    cout << "Address of num: " << &num << endl;
    
    modifyValue(&num);
    
    cout << "\nAfter calling modifyValue:" << endl;
    cout << "num = " << num << endl;
    cout << "The value has been modified through the pointer." << endl;
    
    return 0;
}

