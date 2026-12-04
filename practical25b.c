#include <stdio.h>

int main() {
    int num;

    // Input number from user
    printf("Enter any number: ");
    scanf("%d", &num);

    // Outer switch checks if the number is greater than 0
    switch (num > 0) {
        case 1:
            printf("%d is positive.\n", num);
            break;

        case 0:
            // Inner switch checks if the number is less than 0
            switch (num < 0) {
                case 1:
                    printf("%d is negative.\n", num);
                    break;

                case 0:
                    printf("The number is zero.\n");
                    break;
            }
            break;
    }

    return 0;
}
