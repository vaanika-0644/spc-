#include <stdio.h>

int main() {
    int num, originalNum, temp, remainder;
    int digitCount = 0;
    int reversedNum = 0;

    printf("Enter an integer: ");
    scanf("%d", &num);

    originalNum = num; // Store the original number for safe keeping
    temp = num;        // Use a temporary variable to count digits

    // Step 1: Count the digits using a while loop
    // Handling the special case when the input is exactly 0
    if (temp == 0) {
        digitCount = 1;
    } else {
        while (temp != 0) {
            temp /= 10; // Remove the last digit
            digitCount++;
        }
    }

    // Step 2: Reverse the number using a while loop
    temp = num; // Reset temp back to the input number
    while (temp != 0) {
        remainder = temp % 10;                 // Extract the last digit
        reversedNum = reversedNum * 10 + remainder; // Append it to the reversed number
        temp /= 10;                            // Remove the last digit from temp
    }

    // Step 3: Print the results
    printf("\n--- Results ---\n");
    printf("Original Number : %d\n", num);
    printf("Number of Digits: %d\n", digitCount);
    
    // Check if the original number was negative to maintain correct sign formatting
    if (num < 0) {
        // For a negative number like -123, reversedNum will be -321
        printf("Reversed Number : %d\n", reversedN
