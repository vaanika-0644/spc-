#include <stdio.h>

// 1. Function Prototypes
long long calculateFactorial(int n);
int checkPrime(int n);
void swapNumbers(int *a, int *b);

int main() {
    // --- (a) Demonstration: Factorial ---
    int factNum = 5;
    long long factResult = calculateFactorial(factNum);
    printf("--- (a) Factorial ---\n");
    printf("Factorial of %d = %lld\n\n", factNum, factResult);

    // --- (b) Demonstration: Prime Checking ---
    int primeNum = 29;
    printf("--- (b) Prime Checker ---\n");
    if (checkPrime(primeNum)) {
        printf("%d is a Prime Number.\n\n", primeNum);
    } else {
        printf("%d is NOT a Prime Number.\n\n", primeNum);
    }

    // --- (c) Demonstration: Swapping Two Numbers ---
    int x = 10, y = 20;
    printf("--- (c) Swapping ---\n");
    printf("Before Swapping: x = %d, y = %d\n", x, y);
    
    // Pass the memory addresses using the address-of operator (&)
    swapNumbers(&x, &y); 
    
    printf("After Swapping : x = %d, y = %d\n", x, y);

    return 0;
}

// =========================================================
// 2. User-Defined Functions Implementation
// =========================================================

/**
 * Calculates the factorial of a given integer.
 * Uses 'long long' to handle large results.
 */
long long calculateFactorial(int n) {
    long long fact = 1;
    
    // Factorial is not defined for negative numbers
    if (n < 0) {
        return 0; 
    }
    
    for (int i = 1; i <= n; i++) {
        fact *= i;
    }
    return fact;
}

/**
 * Checks if a number is prime.
 * Returns 1 if Prime, 0 if Not Prime.
 */
int checkPrime(int n) {
    // Numbers less than or equal to 1 are not prime
    if (n <= 1) {
        return 0;
    }

    // Loop from 2 up to n/2 to look for factors
    for (int i = 2; i <= n / 2; i++) {
        if (n % i == 0) {
            return 0; // Factor found, not prime
        }
    }
    return 1; // No factors found, number is prime
}

/**
 * Swaps the values of two variables.
 * Uses pointers (pass-by-reference) to modify the original variables.
 */
void swapNumbers(int *a, int *b) {
    int temp;
    temp = *a; // Store the value at address 'a' into temp
    *a = *b;   // Copy the value at address 'b' to address 'a'
    *b = temp; // Copy the temp value back to address 'b'
}
