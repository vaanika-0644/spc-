#include <stdio.h>

int main() {
    printf("--- Demonstrating continue and break in a loop ---\n");

    for (int i = 1; i <= 10; i++) {
        // Skip printing when i is 3
        if (i == 3) {
            printf("Skipping iteration when i = %d (continue)\n", i);
            continue;
        }

        // Terminate loop when i reaches 7
        if (i == 7) {
            printf("Breaking out of loop when i = %d (break)\n", i);
            break;
        }

        printf("i = %d\n", i);
    }

    printf("\n--- Demonstrating goto statement ---\n");
    int count = 1;

loop_start:
    if (count > 3) {
        goto loop_end;
    }

    printf("Count using goto: %d\n", count);
    count++;
    goto loop_start;

loop_end:
    printf("Jumped to loop_end using goto!\n");

    return 0;
}

