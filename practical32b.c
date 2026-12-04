#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

int main(void) {
    int r, c;
    int matrixA[MAX_ROWS][MAX_COLS];
    int matrixB[MAX_ROWS][MAX_COLS];
    int sumMatrix[MAX_ROWS][MAX_COLS];

    printf("=== 2D Matrix Addition ===\n");
    printf("Enter rows and columns for the matrices (Max %dx%d):\n", MAX_ROWS, MAX_COLS);
    printf("  Rows: ");
    scanf("%d", &r);
    printf("  Columns: ");
    scanf("%d", &c);

    // Validate size constraints
    if (r <= 0 || r > MAX_ROWS || c <= 0 || c > MAX_COLS) {
        printf("Error: Matrix dimensions must be between 1 and %d.\n", MAX_ROWS);
        return 1;
    }

    // Input Elements of Matrix A
    printf("\nEnter elements of Matrix A (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("  Element [%d][%d]: ", i, j);
            scanf("%d", &matrixA[i][j]);
        }
    }

    // Input Elements of Matrix B
    printf("\nEnter elements of Matrix B (%dx%d):\n", r, c);
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            printf("  Element [%d][%d]: ", i, j);
            scanf("%d", &matrixB[i][j]);
        }
    }

    // Compute Matrix Addition
    for (int i = 0; i < r; i++) {
        for (int j = 0; j < c; j++) {
            sumMatrix[i][j] = matrixA[i][j] + matrixB[i][j];
        }
    }

    // Display the Result
    printf("\n--- Resultant Sum Matrix ---\n");
    for (int i = 0; i < r; i++) {
        printf("  ");
        for (int j = 0; j < c; j++) {
            printf("%d\t", sumMatrix[i][j]);
        }
        printf("\n");
    }

    return 0;
}
