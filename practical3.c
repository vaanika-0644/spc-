#include <stdio.h>

// Using #define to create constant macros
#define PI 3.14

int main() {
    float radius = 5.0;
    // Calculating the area using the PI macro
    float area = PI * radius * radius;

    printf("Value of PI = %f\n", PI);
    printf("Area of the circle with radius 5 is: %.2f\n", area);
    return 0;
}
