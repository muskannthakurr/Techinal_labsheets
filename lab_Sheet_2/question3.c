#include <stdio.h>
#include <time.h>
#include <math.h>

int linearSearch(int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
}

int jumpSearch(int arr[], int n, int key) {
    int step = sqrt(n);
    int prev = 0;
    
    while (arr[(int)fmin(step, n) - 1] < key) {
        prev = step;
        step += sqrt(n);
        if (prev >= n) {
            return -1;
        }
    }
    
    for (int i = prev; i < fmin(step, n); i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;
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
    
    clock_t start, end;
    double time_taken;
    
    printf("\n=== Linear Search ===\n");
    start = clock();
    int linear_result = linearSearch(arr, n, key);
    end = clock();
    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    
    if (linear_result != -1) {
        printf("Found at index: %d\n", linear_result);
    } else {
        printf("Not found\n");
    }
    printf("Time taken: %f seconds\n", time_taken);
    
    printf("\n=== Jump Search ===\n");
    start = clock();
    int jump_result = jumpSearch(arr, n, key);
    end = clock();
    time_taken = ((double)(end - start)) / CLOCKS_PER_SEC;
    
    if (jump_result != -1) {
        printf("Found at index: %d\n", jump_result);
    } else {
        printf("Not found\n");
    }
    printf("Time taken: %f seconds\n", time_taken);
    
    return 0;
}

