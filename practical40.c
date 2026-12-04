#include <stdio.h>
#include <string.h>

// 1. Structure containing an Array Within Structure
// This allows a single employee to store multiple project names (an array of strings).
struct Employee {
    int id;
    char name[50];
    float salary;
    char projects[3][30]; // Array within structure: stores up to 3 project names
};

int main() {
    // 2. Array of Structures
    // Creating an array of 5 'Employee' structures to hold information for 5 employees.
    struct Employee employees[5];
    int i, j;
    
    printf("--- Enter Details of 5 Employees ---\n");
    for (i = 0; i < 5; i++) {
        printf("\nEnter details for Employee %d:\n", i + 1);
        
        printf("ID: ");
        scanf("%d", &employees[i].id);
        
        // Consume newline character left in buffer
        getchar(); 
        
        printf("Name: ");
        fgets(employees[i].name, sizeof(employees[i].name), stdin);
        employees[i].name[strcspn(employees[i].name, "\n")] = 0; // Remove trailing newline
        
        printf("Salary: ");
        scanf("%f", &employees[i].salary);
        getchar(); // Consume newline
        
        // Inputting the internal array (Array within Structure)
        printf("Enter 3 projects they are currently working on:\n");
        for (j = 0; j < 3; j++) {
            printf("  Project %d: ", j + 1);
            fgets(employees[i].projects[j], sizeof(employees[i].projects[j]), stdin);
            employees[i].projects[j][strcspn(employees[i].projects[j], "\n")] = 0; // Remove newline
        }
    }
    
    // Displaying the stored information
    printf("\n=============================================\n");
    printf("            EMPLOYEE RECORD DATABASE         \n");
    printf("=============================================\n");
    
    for (i = 0; i < 5; i++) {
        printf("\nEmployee ID  : %d\n", employees[i].id);
        printf("Employee Name: %s\n", employees[i].name);
        printf("Salary       : $%.2f\n", employees[i].salary);
        
        // Displaying elements of the inner array
        printf("Assigned Projects:\n");
        for (j = 0; j < 3; j++) {
            printf("  - %s\n", employees[i].projects[j]);
        }
        printf("---------------------------------------------\n");
    }
    
    return 0;
}
