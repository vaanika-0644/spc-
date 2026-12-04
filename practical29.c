#include <stdio.h>

// Function prototype
int checkPrimeNumber(int n);

int main() {
    int low, high, i, flag;

    printf("Enter two positive integers (intervals): ");
    scanf("%d %d", &low, &high);
    
    // Swap numbers if the user enters the higher number first
    if (low > high) {
        int temp = low;
        low = high;
        high = temp;
    }

    printf("Prime numbers between %d and %d are: ", low, high);
    for (i = low + 1; i < high; ++i) {
        // flag will be equal to 1 if i is prime
        flag = checkPrimeNumber(i);

        if (flag == 1) {
            printf("%d ", i);
        }
    }
    
    printf("\n");
    return 0;
}

// User-defined function to check prime number
int checkPrimeNumber(int n) {
    int j, flag = 1;

    // 0 and 1 are not prime numbers
    if (n <= 1) {
        return 0;
    }

    for (j = 2; j <= n / 2; ++j) {
        if (n % j == 0) {
            flag = 0;
            break;
        }
    }

    return flag;
}
