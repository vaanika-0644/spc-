#include <stdio.h>

// Define a structure to represent a complex number
struct Complex {
    float real;
    float imag;
};

// Function to add two complex numbers
struct Complex addComplex(struct Complex num1, struct Complex num2) {
    struct Complex result;
    
    // Add real parts together and imaginary parts together
    result.real = num1.real + num2.real;
    result.imag = num1.imag + num2.imag;
    
    return result;
}

int main() {
    struct Complex c1, c2, sum;
    
    // Input for the first complex number
    printf("Enter real and imaginary parts of the 1st complex number:\n");
    printf("Real part: ");
    scanf("%f", &c1.real);
    printf("Imaginary part: ");
    scanf("%f", &c1.imag);
    
    // Input for the second complex number
    printf("\nEnter real and imaginary parts of the 2nd complex number:\n");
    printf("Real part: ");
    scanf("%f", &c2.real);
    printf("Imaginary part: ");
    scanf("%f", &c2.imag);
    
    // Calculate the sum
    sum = addComplex(c1, c2);
    
    // Display the result
    printf("\n--- Result ---\n");
    if (sum.imag >= 0) {
        printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("Sum = %.2f - %.2fi\n", sum.real, -sum.imag); // Formats negative imaginary part correctly
    }
    
    return 0;
}
