#include <stdio.h>

// Define a structure to store distance
struct Distance {
    int feet;
    float inch;
};

// Function to add two distances
struct Distance addDistances(struct Distance d1, struct Distance d2) {
    struct Distance result;
    
    // Add feet and inches separately
    result.feet = d1.feet + d2.feet;
    result.inch = d1.inch + d2.inch;
    
    // Convert inches to feet if inches are 12 or more
    if (result.inch >= 12.0) {
        int extraFeet = (int)(result.inch / 12);
        result.feet += extraFeet;
        result.inch = result.inch - (extraFeet * 12);
    }
    
    return result;
}

int main() {
    struct Distance dist1, dist2, sum;
    
    // Input for first distance
    printf("Enter 1st distance:\n");
    printf("Enter feet: ");
    scanf("%d", &dist1.feet);
    printf("Enter inches: ");
    scanf("%f", &dist1.inch);
    
    // Input for second distance
    printf("\nEnter 2nd distance:\n");
    printf("Enter feet: ");
    scanf("%d", &dist2.feet);
    printf("Enter inches: ");
    scanf("%f", &dist2.inch);
    
    // Calculate the sum
    sum = addDistances(dist1, dist2);
    
    // Display the result
    printf("\n--- Result ---\n");
    printf("Sum of distances = %d'-%.2f\"\n", sum.feet, sum.inch);
    
    return 0;
}
