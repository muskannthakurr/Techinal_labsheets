#include <stdio.h>

void insertionSort(int arr[], int n) {
    printf("\n=== Insertion Sort (Playing Card Analogy) ===\n");
    printf("Think of picking cards one by one and placing them in the correct position.\n\n");
    
    for (int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        
        printf("Step %d: Picking card %d\n", i, key);
        printf("Array before insertion: ");
        for (int k = 0; k < i; k++) {
            printf("%d ", arr[k]);
        }
        printf("[%d] ", key);
        for (int k = i + 1; k < n; k++) {
            printf("%d ", arr[k]);
        }
        printf("\n");
        
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
        
        printf("Placed %d in correct position\n", key);
        printf("Array after insertion: ");
        for (int k = 0; k <= i; k++) {
            printf("%d ", arr[k]);
        }
        if (i < n - 1) {
            printf("| ");
            for (int k = i + 1; k < n; k++) {
                printf("%d ", arr[k]);
            }
        }
        printf("\n\n");
    }
}

int main() {
    int n;
    
    printf("Enter the size of array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("\nOriginal array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    insertionSort(arr, n);
    
    printf("Final sorted array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    return 0;
}

