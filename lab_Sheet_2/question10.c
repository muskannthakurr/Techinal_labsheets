#include <stdio.h>

int comparisons = 0;

int partition(int arr[], int low, int high) {
    int pivot = arr[low];
    int i = low + 1;
    int j = high;
    
    while (i <= j) {
        while (i <= high && arr[i] <= pivot) {
            comparisons++;
            i++;
        }
        while (j > low && arr[j] > pivot) {
            comparisons++;
            j--;
        }
        if (i < j) {
            int temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;
        }
    }
    
    int temp = arr[low];
    arr[low] = arr[j];
    arr[j] = temp;
    
    return j;
}

void quickSort(int arr[], int low, int high) {
    if (low < high) {
        int pi = partition(arr, low, high);
        quickSort(arr, low, pi - 1);
        quickSort(arr, pi + 1, high);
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
    
    printf("Enter %d elements for random array: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr1[i]);
        arr2[i] = i + 1;
    }
    
    printf("\n=== Quick Sort on Random Array ===\n");
    printf("Original array: ");
    printArray(arr1, n);
    
    comparisons = 0;
    quickSort(arr1, 0, n - 1);
    
    printf("Sorted array: ");
    printArray(arr1, n);
    printf("Comparisons: %d\n", comparisons);
    
    printf("\n=== Quick Sort on Sorted Array (Worst Case) ===\n");
    printf("Original array (already sorted): ");
    printArray(arr2, n);
    
    comparisons = 0;
    quickSort(arr2, 0, n - 1);
    
    printf("Sorted array: ");
    printArray(arr2, n);
    printf("Comparisons: %d\n", comparisons);
    
    printf("\n=== Explanation ===\n");
    printf("Sorted array takes more comparisons because:\n");
    printf("- Pivot is always the smallest element\n");
    printf("- Creates unbalanced partitions (one empty, one with n-1 elements)\n");
    printf("- This leads to O(n^2) worst-case time complexity\n");
    
    return 0;
}

