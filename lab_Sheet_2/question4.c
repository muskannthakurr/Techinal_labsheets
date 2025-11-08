#include <stdio.h>

int binarySearch(int arr[], int n, int key, int *steps) {
    int low = 0, high = n - 1, mid;
    *steps = 0;
    
    while (low <= high) {
        (*steps)++;
        mid = (low + high) / 2;
        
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

int interpolationSearch(int arr[], int n, int key, int *steps) {
    int low = 0, high = n - 1, pos;
    *steps = 0;
    
    while (low <= high && key >= arr[low] && key <= arr[high]) {
        (*steps)++;
        
        if (low == high) {
            if (arr[low] == key) {
                return low;
            }
            return -1;
        }
        
        pos = low + (((double)(high - low) / (arr[high] - arr[low])) * (key - arr[low]));
        
        if (arr[pos] == key) {
            return pos;
        } else if (arr[pos] < key) {
            low = pos + 1;
        } else {
            high = pos - 1;
        }
    }
    return -1;
}

int main() {
    int n, key;
    
    printf("Enter the size of uniformly spaced sorted array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d uniformly spaced sorted elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the number to search: ");
    scanf("%d", &key);
    
    int binary_steps, interp_steps;
    
    printf("\n=== Binary Search ===\n");
    int binary_result = binarySearch(arr, n, key, &binary_steps);
    if (binary_result != -1) {
        printf("Found at index: %d\n", binary_result);
    } else {
        printf("Not found\n");
    }
    printf("Steps taken: %d\n", binary_steps);
    
    printf("\n=== Interpolation Search ===\n");
    int interp_result = interpolationSearch(arr, n, key, &interp_steps);
    if (interp_result != -1) {
        printf("Found at index: %d\n", interp_result);
    } else {
        printf("Not found\n");
    }
    printf("Steps taken: %d\n", interp_steps);
    
    printf("\n=== Comparison ===\n");
    if (interp_steps < binary_steps) {
        printf("Interpolation search was faster (%d steps vs %d steps)\n", interp_steps, binary_steps);
    } else {
        printf("Binary search was faster (%d steps vs %d steps)\n", binary_steps, interp_steps);
    }
    
    return 0;
}

