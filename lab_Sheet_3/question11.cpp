#include <iostream>
using namespace std;

int main() {
    int n;
    
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "\nTraversing array using pointer arithmetic:" << endl;
    int* ptr = arr;
    
    for (int i = 0; i < n; i++) {
        cout << "Element " << i << ": " << *ptr << " (Address: " << ptr << ")" << endl;
        ptr++;
    }
    
    cout << "\nTraversing in reverse using pointer arithmetic:" << endl;
    ptr = arr + n - 1;
    for (int i = n - 1; i >= 0; i--) {
        cout << "Element " << i << ": " << *ptr << " (Address: " << ptr << ")" << endl;
        ptr--;
    }
    
    return 0;
}

