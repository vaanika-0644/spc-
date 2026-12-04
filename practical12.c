#include <stdio.h>
#include <math.h>

int main(void) {
    int num, originalNum, temp;
    int digits = 0;
    int sum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);
    originalNum = num;

    digits = 1;
    for (temp = num; temp != 0; temp /= 10)
        digits++;

    for (temp = num; temp != 0; temp /= 10) {
        int remainder = temp % 10;
        int power = 1;
        for (int i = 0; i < digits; i++) {
            power *= remainder;
        }
        sum += power;
    }

    if (sum == originalNum) {
        printf("%d is an Armstrong number.\n", originalNum);
    } else {
        printf("%d is NOT an Armstrong number.\n", originalNum);
    }
    return 0;
}
