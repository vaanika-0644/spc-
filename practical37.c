#include <stdio.h>

// Define the structure to represent distance
struct Distance {
    int feet;
    float inch;
};

// Function to add two distances
struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance result;

    // 1. Add feet and inches separately
    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;

    // 2. Carry over conversion: If inches are 12 or more, convert them to feet
    if (result.inch >= 12.0) {
        int extraFeet = (int)(result.inch / 12.0); // Get integer division for feet
        result.feet += extraFeet;                 // Add to total feet
        result.inch -= extraFeet * 12.0;          // Keep the remaining fractional inches
    }

    return result;
}

int main(void) {
    struct Distance dist1, dist2, sum;

    printf("=== Distance Addition (Structures) ===\n\n");

    // Input first distance
    printf("Enter 1st distance:\n");
    printf("  Feet  : ");
    scanf("%d", &dist1.feet);
    printf("  Inches: ");
    scanf("%f", &dist1.inch);

    // Input second distance
    printf("\nEnter 2nd distance:\n");
    printf("  Feet  : ");
    scanf("%d", &dist2.feet);
    printf("  Inches: ");
    scanf("%f", &dist2.inch);

    // Perform the addition using our function
    sum = addDistances(dist1, dist2);

    // Display the results
    printf("\n--- Resulting Distance ---\n");
    printf("  Distance 1: %d' - %.2f\"\n", dist1.feet, dist1.inch);
    printf("  Distance 2: %d' - %.2f\"\n", dist2.feet, dist2.inch);
    printf("  Total Sum : %d' - %.2f\"\n", sum.feet, sum.inch);

    return 0;
}
