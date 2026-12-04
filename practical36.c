#include <stdio.h>
#include <string.h>

#define MAX_NAME_LEN 50
#define MAX_STUDENTS 100

// Define the Structure for Student Details
struct Student {
    int rollNumber;
    char name[MAX_NAME_LEN];
    float marks;
};

int main(void) {
    int n;
    struct Student students[MAX_STUDENTS];

    printf("=== Student Database System (Structures) ===\n");
    printf("Enter the number of students to store (Max %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    // Validation for array boundaries
    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Error: Invalid number of students. Please enter a value between 1 and %d.\n", MAX_STUDENTS);
        return 1;
    }

    // Input Student Records
    for (int i = 0; i < n; i++) {
        printf("\nEnter details for Student %d:\n", i + 1);
        
        // 1. Roll Number Input
        printf("  Roll Number: ");
        scanf("%d", &students[i].rollNumber);
        
        // Clear the input buffer to prevent skipping the name input
        while (getchar() != '\n');

        // 2. Name Input (handles names containing spaces, e.g., "Vaanika Singla")
        printf("  Full Name  : ");
        scanf("%[^\n]s", students[i].name);
        
        // 3. Marks Input
        printf("  Marks      : ");
        scanf("%f", &students[i].marks);
    }

    // Display Student Records in a tabulated format
    printf("\n=======================================================\n");
    printf("%-12s \t %-25s \t %-8s\n", "Roll Number", "Name", "Marks");
    printf("-------------------------------------------------------\n");
    
    for (int i = 0; i < n; i++) {
        printf("%-12d \t %-25s \t %-8.2f\n", 
               students[i].rollNumber, 
               students[i].name, 
               students[i].marks);
    }
    printf("=======================================================\n");

    return 0;
}
