#include <stdio.h>

// User-defined function declaration
int checkPrime(int n);

int main() {
    int num;
    printf("Enter a positive integer: ");
    scanf("%d", &num);

    // Call the function and check return value
    if (checkPrime(num) == 1) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    return 0;
}

// User-defined function definition
// Returns 1 if prime, 0 if not prime
int checkPrime(int n) {
    if (n <= 1) {
        return 0; // 0 and 1 are not prime numbers
    }

    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0; // Found a factor, so not prime
        }
    }
    return 1; // No factors found, it is prime
}
