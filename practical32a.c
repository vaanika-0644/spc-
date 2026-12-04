#include <stdio.h>

#define MAX_STUDENTS 100

int main(void) {
    int n;
    float marks[MAX_STUDENTS];
    float total = 0.0, average;
    float highest, lowest;

    printf("=== Student Marks Analysis ===\n");
    printf("Enter the number of students (Max %d): ", MAX_STUDENTS);
    scanf("%d", &n);

    // Validation for array boundaries
    if (n <= 0 || n > MAX_STUDENTS) {
        printf("Error: Invalid number of students. Please enter a value between 1 and %d.\n", MAX_STUDENTS);
        return 1;
    }

    // Input marks
    printf("\nEnter marks for %d students:\n", n);
    for (int i = 0; i < n; i++) {
        printf("  Student %d: ", i + 1);
        scanf("%f", &marks[i]);
        total += marks[i]; // Accumulate total sum
    }

    // Initialize highest and lowest with the first student's marks
    highest = marks[0];
    lowest = marks[0];

    // Find highest and lowest marks
    for (int i = 1; i < n; i++) {
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    // Calculate average
    average = total / n;

    // Output Results
    printf("\n--- Analysis Report ---\n");
    printf("  Total Marks      : %.2f\n", total);
    printf("  Average Marks    : %.2f\n", average);
    printf("  Highest Mark     : %.2f\n", highest);
    printf("  Lowes
