#include <stdio.h>

int main(void) {
    int num, temp;
    int count = 0;
    int reversed = 0;

    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // Special case for zero
    if (num == 0) {
        printf("Number of digits : 1\n");
        printf("Reversed number  : 0\n");
        return 0;
    }

    int is_negative = (num < 0);
    temp = is_negative ? -num : num;

    while (temp > 0) {
        int remainder = temp % 10;
        reversed = (reversed * 10) + remainder;
        count++;
        temp /= 10;
    }

    if (is_negative) {
        reversed = -reversed;
    }

    printf("Number of digits : %d\n", count);
    printf("Reversed number  : %d\n", reversed);
    return 0;
}
