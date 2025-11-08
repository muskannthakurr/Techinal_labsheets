#include <stdio.h>
#include <string.h>

struct Employee {
    int id;
    char name[50];
    char department[30];
    float salary;
};

int main() {
    struct Employee emp[3];
    
    printf("Enter details for 3 employees:\n\n");
    
    for (int i = 0; i < 3; i++) {
        printf("Employee %d:\n", i + 1);
        printf("Enter ID: ");
        scanf("%d", &emp[i].id);
        printf("Enter Name: ");
        scanf(" %[^\n]", emp[i].name);
        printf("Enter Department: ");
        scanf(" %[^\n]", emp[i].department);
        printf("Enter Salary: ");
        scanf("%f", &emp[i].salary);
        printf("\n");
    }
    
    printf("\n=== Employee Details ===\n\n");
    for (int i = 0; i < 3; i++) {
        printf("Employee %d:\n", i + 1);
        printf("ID: %d\n", emp[i].id);
        printf("Name: %s\n", emp[i].name);
        printf("Department: %s\n", emp[i].department);
        printf("Salary: %.2f\n", emp[i].salary);
        printf("\n");
    }
    
    return 0;
}

