#include <stdio.h>

int main() {
    int n, key, count = 0;
    
    printf("Enter the size of array: ");
    scanf("%d", &n);
    
    int arr[n];
    printf("Enter %d elements: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    
    printf("Enter the number to search: ");
    scanf("%d", &key);
    
    printf("\nSearching for %d...\n", key);
    printf("Positions where %d appears: ", key);
    
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("%d ", i);
            count++;
        }
    }
    
    if (count == 0) {
        printf("None");
        printf("\n\nNumber %d was found 0 times.\n", key);
    } else {
        printf("\n\nNumber %d was found %d time(s).\n", key, count);
    }
    
    return 0;
}

