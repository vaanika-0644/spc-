#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

int main(void) {
    int r, c;
    int matrix[MAX_ROWS][MAX_COLS];
    int transpose[MAX_COLS][MAX_ROWS]; // Dimensions are swapped for the transpose

    printf("=== Matrix Transpose ===\n");
    printf("Enter rows and columns of the matrix (Max %dx%d):\n", MAX_ROWS, MAX_COLS);
    printf("  Rows: ");
    scanf("%d", &r);
    printf("  Columns: ");
    scanf("%d", &c);

    // Validation check for array boundaries
    if (r <= 0 || r > MAX_ROWS || c <= 0 || c > MAX_COLS) {
        printf("\nError: Dimensions must be between 1 and %d.\n", MAX_ROWS);
        return 1;
    }

    // Input elements of the original matrix
    printf("\nEnter elements of the matrix (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("  Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }

    // Compute Transpose
    // Row elements of original matrix become column elements of transpose matrix
    for (int i = 0; i < r; i++) {
      
