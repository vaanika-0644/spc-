#include <stdio.h>

int main() {
    // 1. Data Types and Modifiers
    int num1 = 10;
    short int num2 = 5;
    long int num3 = 100000;
    float num5 = 5.5f;
    double num6 = 10.123456;
    char letter = 'A';

    printf("--- Data Type Sizes ---\n");
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of short int: %zu bytes\n", sizeof(short int));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of char: %zu bytes\n", sizeof(char));

    printf("\n--- Arithmetic Operations ---\n");
    printf("Addtion\n");
    int add = num1 + num2;
    printf("The Sum is : %d\n", add);

    printf("Division\n");
    float div = num5 / 2;
    printf("The Division is : %.2f\n", div);

    printf("Multiplication\n");
    int mul = num6 * 2.0;
    printf("The Multiplication  is : %d\n", mul);

    printf("Remainder\n");
    int rem = 10 % 2;
    printf("The Remainder is : %d\n", rem);

    return 0;
}
