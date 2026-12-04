#include <stdio.h>

int main(void) {
    int num;
    printf("Enter an integer: ");
    if (scanf("%d", &num) != 1) {
        printf("Invalid input.\n");
        return 1;
    }

    // num > 0 evaluates to 1 if positive, 0 otherwise
    switch (num > 0) {
        case 1:
            printf("%d is Positive.\n", num);
            break;
        case 0:
            // Check if the number is negative or zero
            switch (num < 0) {
                case 1:
                    printf("%d is Negative.\n", num);
                    break;
                case 0:
                    printf("The number is Zero.\n");
                    break;
            }
            break;
    }
    return 0;
}
