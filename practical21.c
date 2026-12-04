#include <stdio.h>

int main() {
    int n;
    int sum = 0;
    int i = 1;

    // Ask the user for the value of n
    printf("Enter a positive integer (n): ");
    scanf("%d", &n);

    // Check if the input is a valid natural number
    if (n < 1) {
        printf("Please enter a positive integer greater than or equal to 1.\n");
        return 1; // Exit the program with an error code
    }

    // While loop to calculate the sum
    while (i <= n) {
        sum += i; // Add the current value of i to sum
        i++;      // Increment i for the next iteration
    }

    // Print the final result
    printf("The sum of the first %d natural numbers is: %d\n", n, sum);

    return 0;
}
