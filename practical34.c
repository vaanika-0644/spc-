#include <stdio.h>

#define MAX 10

// Function to input elements into a matrix
void inputMatrix(int matrix[MAX][MAX], int rows, int cols, char name) {
    printf("\nEnter elements of Matrix %c (%dx%d):\n", name, rows, cols);
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("  Element [%d][%d]: ", i, j);
            scanf("%d", &matrix[i][j]);
        }
    }
}

// Function to display a matrix
void displayMatrix(int matrix[MAX][MAX], int rows, int cols) {
    for (int i = 0; i < rows; i++) {
        printf("  ");
        for (int j = 0; j < cols; j++) {
            printf("%d\t", matrix[i][j]);
        }
        printf("\n");
    }
}

int main(void) {
    int r1, c1, r2, c2;
    int A[MAX][MAX], B[MAX][MAX], C[MAX][MAX];

    printf("=== Matrix Multiplication ===\n");

    // 1. Input dimensions of Matrix A
    printf("Enter rows and columns for Matrix A (Max %dx%d):\n", MAX, MAX);
    printf("  Rows: ");
    scanf("%d", &r1);
    printf("  Columns: ");
    scanf("%d", &c1);

    // 2. Input dimensions of Matrix B
    printf("\nEnter rows and columns for Matrix B (Max %dx%d):\n", MAX, MAX);
    printf("  Rows: ");
    scanf("%d", &r2);
    printf("  Columns: ");
    scanf("%d", &c2);

    // Bounds checking
    if (r1 <= 0 || r1 > MAX || c1 <= 0 || c1 > MAX ||
        r2 <= 0 || r2 > MAX || c2 <= 0 || c2 > MAX) {
        printf("\nError: Dimensions must be between 1 and %d.\n", MAX);
        return 1;
    }

    // 3. Mathematical Validation Rule:
    // Multiplication is ONLY possible if columns of Matrix A equal rows of Matrix B.
    if (c1 != r2) {
        printf("\nError: Matrix Multiplication is not possible!\n");
        printf("The number of columns in Matrix A (%d) must match the number of rows in Matrix B (%d).\n", c1, r2);
        return 1;
    }

    // 4. Read matrix inputs
    inputMatrix(A, r1, c1, 'A');
    inputMatrix(B, r2, c2, 'B');

    // 5. Initialize elements of resultant matrix C to 0
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            C[i][j] = 0;
        }
    }

    // 6. Perform Matrix Multiplication
    // Formula: C[i][j] = sum(A[i][k] * B[k][j]) for k = 0 to c1-1
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            for (int k = 0; k < c1; k++) {
                C[i][j] += A[i][k] * B[k][j];
            }
        }
    }

    // 7. Output Results
    printf("\n--- Matrix A ---\n");
    displayMatrix(A, r1, c1);

    printf("\n--- Matrix B ---\n");
    displayMatrix(B, r2, c2);

    printf("\n--- Resultant Product Matrix C (%dx%d) ---\n", r1, c2);
    displayMatrix(C, r1, c2);

    return 0;
}
