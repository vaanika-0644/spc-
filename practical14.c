#include <stdio.h>

int main() {
    int n;
    long long first = 0, second = 1, next;

    printf("Enter the number of terms: ");
    scanf("%d", &n);
    printf("Fibonacci Series (%d terms):\n", n);

    for (int i = 1; i <= n; i++) {
        if (i == 1) {
            printf("%lld", first);
        } else if (i == 2) {
            printf(", %lld", second);
        } else {
            next = first + second;
            first = second;
            second = next;
            printf(", %lld", next);
        }
    }
    printf("\n");
    return 0;
}
