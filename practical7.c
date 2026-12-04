#include <stdio.h>
#include <stdbool.h>

int main() {
    printf("    ARITHMETIC OPERATIONS    \n");
    int a = 15, b = 4;
    printf("a = %d, b = %d\n", a, b);
    printf("Addition (a + b): %d\n", a + b);
    printf("Subtraction (a - b): %d\n", a - b);
    printf("Multiplication (a * b): %d\n", a * b);
    printf("Division (a / b): %d\n", a / b);
    printf("Modulus (a %% b): %d\n\n", a % b);

    printf("    RELATIONAL OPERATIONS     \n");
    printf("Is a == b? : %s\n", (a == b) ? "true" : "false");
    printf("Is a != b? : %s\n", (a != b) ? "true" : "false");
    printf("Is a > b?  : %s\n", (a > b)  ? "true" : "false");
    printf("Is a < b?  : %s\n", (a < b)  ? "true" : "false");
    printf("Is a >= b? : %s\n", (a >= b) ? "true" : "false");
    printf("Is a <= b? : %s\n", (a <= b) ? "true" : "false");
    printf("\n");

    printf("      LOGICAL OPERATIONS      \n");
    bool p = true, q = false;
    printf("p = %s, q = %s\n", p ? "true" : "false", q ? "true" : "false");
    printf("Logical AND (p && q) : %s\n", (p && q) ? "true" : "false");
    printf("Logical OR  (p || q) : %s\n", (p || q) ? "true" : "false");
    printf("Logical NOT (!p) : %s\n\n", (!p)   ? "true" : "false");

    printf("    ASSIGNMENT OPERATIONS     \n");
    int c = 10;
    printf("Initial c = %d\n", c);
    c += 5;
    printf("After c += 5: %d\n", c);
    c -= 3;
    printf("After c -= 3: %d\n", c);
    c *= 2;
    printf("After c *= 2: %d\n", c);
    c /= 4;
    printf("After c /= 4: %d\n", c);
    c %= 5;
    printf("After c %%= 5: %d\n\n", c);

    printf(" INCREMENT / DECREMENT OPS    \n");
    int val = 5;
    printf("Initial val: %d\n", val);
    printf("Post-increment: %d \n", val++);
    printf("Value now: %d\n", val);
    printf("Pre-increment: %d \n", ++val);
    printf("Post-decrement: %d \n", val--);
    printf("Value now: %d\n", val);
    printf("Pre-decrement: %d \n\n", --val);

    printf("      BITWISE OPERATIONS      \n");
    int x = 5; 
    int y = 3;
    printf("Bitwise AND (x & y): %u \n", x & y);
    printf("Bitwise OR  (x | y): %u \n", x | y);
    printf("Bitwise XOR (x ^ y): %u \n", x ^ y);
    printf("Bitwise NOT (~x): %u\n", ~x);
    printf("Left Shift  (x << 1): %u \n", x << 1);
    printf("Right Shift (x >> 1): %u \n", x >> 1);
    return 0;
}
