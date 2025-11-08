#include <iostream>
using namespace std;

int removeDuplicates(int arr[], int n) {
    if (n == 0 || n == 1) {
        return n;
    }
    
    int temp[n];
    int j = 0;
    
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] != arr[i + 1]) {
            temp[j++] = arr[i];
        }
    }
    
    temp[j++] = arr[n - 1];
    
    for (int i = 0; i < j; i++) {
        arr[i] = temp[i];
    }
    
    return j;
}

int removeDuplicatesUnsorted(int arr[], int n) {
    int temp[n];
    int j = 0;
    
    for (int i = 0; i < n; i++) {
        bool found = false;
        for (int k = 0; k < j; k++) {
            if (arr[i] == temp[k]) {
                found = true;
                break;
            }
        }
        if (!found) {
            temp[j++] = arr[i];
        }
    }
    
    for (int i = 0; i < j; i++) {
        arr[i] = temp[i];
    }
    
    return j;
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter the size of array: ";
    cin >> n;
    
    int arr[n];
    cout << "Enter " << n << " elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    
    cout << "Original array: ";
    printArray(arr, n);
    
    int newSize = removeDuplicatesUnsorted(arr, n);
    
    cout << "Array after removing duplicates: ";
    printArray(arr, newSize);
    cout << "New size: " << newSize << endl;
    
    return 0;
}

