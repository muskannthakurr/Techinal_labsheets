#include <stdio.h>

void bubbleSortBasic(int arr[], int n, int *passes) {
    *passes = 0;
    for (int i = 0; i < n - 1; i++) {
        (*passes)++;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }
}

void bubbleSortOptimized(int arr[], int n, int *passes) {
    *passes = 0;
    for (int i = 0; i < n - 1; i++) {
        (*passes)++;
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (swapped == 0) {
            break;
        }
    }
}

void printArray(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main() {
    int n;
    
    printf("Enter the size of array: ");
    scanf("%d", &n);
    
    int arr1[n], arr2[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
        arr2[i] = arr1[i];
    }
    
    int passes1, passes2;
    
    printf("\n=== Basic Bubble Sort ===\n");
    printf("Original array: ");
    printArray(arr1, n);
    bubbleSortBasic(arr1, n, &passes1);
    printf("Sorted array: ");
    printArray(arr1, n);
    printf("Total passes: %d\n", passes1);
    
    printf("\n=== Optimized Bubble Sort ===\n");
    printf("Original array: ");
    printArray(arr2, n);
    bubbleSortOptimized(arr2, n, &passes2);
    printf("Sorted array: ");
    printArray(arr2, n);
    printf("Total passes: %d\n", passes2);
    
    printf("\n=== Comparison ===\n");
    printf("Basic version: %d passes\n", passes1);
    printf("Optimized version: %d passes\n", passes2);
    printf("Optimized version is faster because it stops early when no swaps occur.\n");
    
    return 0;
}

