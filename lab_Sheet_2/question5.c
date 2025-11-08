#include <stdio.h>

int binarySearch(int arr[], int low, int high, int key) {
    while (low <= high) {
        int mid = (low + high) / 2;
        
        if (arr[mid] == key) {
            return mid;
        } else if (arr[mid] < key) {
            low = mid + 1;
        } else {
            high = mid - 1;
        }
    }
    return -1;
}

int exponentialSearch(int arr[], int n, int key) {
    if (arr[0] == key) {
        return 0;
    }
    
    int i = 1;
    printf("Exponential search: Finding range...\n");
    printf("Checking indices: 0");
    
    while (i < n && arr[i] <= key) {
        printf(", %d", i);
        i = i * 2;
    }
    printf("\n");
    
    int low = i / 2;
    int high = (i < n) ? i : n - 1;
    
    printf("Range found: [%d, %d]\n", low, high);
    printf("Now performing binary search in this range...\n");
    
    return binarySearch(arr, low, high, key);
}

int main() {
    int n, key;
    
    printf("Enter the size of sorted array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the number to search: ");
    scanf("%d", &key);
    
    printf("\n=== Exponential Search ===\n");
    int result = exponentialSearch(arr, n, key);
    
    if (result != -1) {
        printf("\nFound! Number %d is at index %d\n", key, result);
    } else {
        printf("\nNot found! Number %d is not in the array.\n", key);
    }
    
    return 0;
}

