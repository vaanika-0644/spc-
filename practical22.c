#include <stdio.h>
#include <math.h>

int main() {
    int num, originalNum, remainder, result = 0, n = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num;

    // Step 1: Count the number of digits using a loop
    while (originalNum != 0) {
        originalNum /= 10;
        n++;
    }

    originalNum = num;

    // Step 2: Calculate the sum of digits raised to the power of 'n' using a loop
    while (originalNum != 0) {
        remainder = originalNum % 10;
        
        // pow() returns double, casting it to int prevents precision warnings
        result += (int)pow(remainder, n); 
        
        originalNum /= 10;
    }

    // Step 3: Check if the sum equals the original number
    if (result == num) {
        printf("%d is an Armstrong number.\n", num);
    } else {
        printf("%d is not an Armstrong number.\n", num);
    }

    return 0;
}
