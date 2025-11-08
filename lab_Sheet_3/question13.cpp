#include <iostream>
using namespace std;

int* findLargest(int arr[], int size) {
    int* maxPtr = &arr[0];
    for (int i = 1; i < size; i++) {
        if (arr[i] > *maxPtr) {
            maxPtr = &arr[i];
        }
    }
    return maxPtr;
}

int main() {
    int n;
    
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter " << n << " integers: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "\nArray elements: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    
    int* largestPtr = findLargest(arr, n);
    
    cout << "Largest element: " << *largestPtr << endl;
    cout << "Address of largest element: " << largestPtr << endl;
    cout << "Index of largest element: " << (largestPtr - arr) << endl;
    
    return 0;
}

