#include <stdio.h>

int main() {
    int i, j;

    // Outer loop for rows (1 to 6)
    for (i = 1; i <= 6; i++) {
        // Inner loop for columns (1 to 6)
        for (j = 1; j <= 6; j++) {
            // Print the product formatted with spacing for clean alignment
            printf("%-4d", i * j);
        }
        // Move to the next line after completing a row
        printf("\n");
    }

    return 0;
}
