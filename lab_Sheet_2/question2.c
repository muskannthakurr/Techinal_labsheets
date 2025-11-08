#include <stdio.h>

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
    
    int low = 0, high = n - 1, mid, found = 0, steps = 0;
    
    printf("\nBinary Search Steps:\n");
    printf("-------------------\n");
    
    while (low <= high) {
        steps++;
        mid = (low + high) / 2;
        
        printf("Step %d: low = %d, high = %d, mid = %d, arr[%d] = %d\n", 
               steps, low, high, mid, mid, arr[mid]);
        
        if (arr[mid] == key) {
            printf("\nFound! Number %d is at index %d\n", key, mid);
            printf("Total steps: %d\n", steps);
            found = 1;
            break;
        } else if (arr[mid] < key) {
            low = mid + 1;
            printf("  -> %d < %d, search right half\n", arr[mid], key);
        } else {
            high = mid - 1;
            printf("  -> %d > %d, search left half\n", arr[mid], key);
        }
    }
    
    if (!found) {
        printf("\nNot found! Number %d is not in the array.\n", key);
        printf("Total steps: %d\n", steps);
    }
    
    return 0;
}

