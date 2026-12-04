#include <stdio.h>

// User-defined function declaration using pointers
void swapNumbers(int *a, int *b);

int main() {
    int num1, num2;

    printf("Enter first number (num1): ");
    scanf("%d", &num1);
    printf("Enter second number (num2): ");
    scanf("%d", &num2);

    printf("\nBefore Swapping: num1 = %d, num2 = %d\n", num1, num2);

    // Pass the addresses of num1 and num2
    swapNumbers(&num1, &num2);

    printf("After Swapping : num1 = %d, num2 = %d\n", num1, num2);

    return 0;
}

// User-defined function definition
void swapNumbers(int *a, int *b) {
    int temp;
    temp = *a; // temp stores the value at address 'a'
    *a = *b;   // value at address 'b' is copied to address 'a'
    *b = temp; // temp value is copied to address 'b'
}
