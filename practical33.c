#include <stdio.h>
#include <stdbool.h>

#define MAX_SIZE 100

void findDuplicatesBruteForce(int arr[], int n) {
    bool visited[MAX_SIZE] = {false};
    bool foundDuplicate = false;

    printf("Duplicate elements in the array: ");

    for (int i = 0; i < n; i++) {
        // If we have already processed this element as a duplicate, skip it
        if (visited[i]) {
            continue;
        }

        bool isDuplicate = false;
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                isDuplicate = true;
                visited[j] = true; // Mark the matching element as visited
            }
        }

        if (isDuplicate) {
            printf("%d ", arr[i]);
            foundDuplicate = true;
        }
    }

    if (!foundDuplicate) {
        printf("None");
    }
    printf("\n");
}

int main(void) {
    int arr[] = {4, 3, 2, 7, 8, 2, 3, 1, 3};
    int n = sizeof(arr) / sizeof(arr[0]);

    printf("Original Array: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n\n");

    findDuplicatesBruteForce(arr, n);

    return 0;
}
