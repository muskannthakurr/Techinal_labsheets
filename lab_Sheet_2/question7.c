#include <stdio.h>
#include <string.h>

struct Student {
    int roll;
    int marks;
    char name[50];
};

void selectionSort(struct Student arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int min_idx = i;
        for (int j = i + 1; j < n; j++) {
            if (arr[j].marks < arr[min_idx].marks) {
                min_idx = j;
            }
        }
        if (min_idx != i) {
            struct Student temp = arr[i];
            arr[i] = arr[min_idx];
            arr[min_idx] = temp;
        }
    }
}

void printStudents(struct Student arr[], int n) {
    printf("Roll\tMarks\tName\n");
    printf("----\t-----\t----\n");
    for (int i = 0; i < n; i++) {
        printf("%d\t%d\t%s\n", arr[i].roll, arr[i].marks, arr[i].name);
    }
}

int main() {
    int n;
    
    printf("Enter number of students: ");
    scanf("%d", &n);
    
    struct Student students[n];
    
    printf("Enter student details (roll, marks, name):\n");
    for (int i = 0; i < n; i++) {
        printf("Student %d: ", i + 1);
        scanf("%d %d %s", &students[i].roll, &students[i].marks, students[i].name);
    }
    
    printf("\n=== Before Sorting ===\n");
    printStudents(students, n);
    
    printf("\nNote: Students with same marks - checking if original order is preserved...\n");
    
    selectionSort(students, n);
    
    printf("\n=== After Sorting (by marks) ===\n");
    printStudents(students, n);
    
    printf("\n=== Stability Check ===\n");
    printf("Selection sort is NOT stable.\n");
    printf("If two students have the same marks, their original order may not be preserved.\n");
    
    return 0;
}

