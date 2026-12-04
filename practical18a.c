#include <stdio.h>

int main() {
    int a = 0, b = 1, next;
    printf("First 10 Fibonacci numbers:\n");
    for(int i = 1; i <= 10; i++)
    {
        printf("%d ", a);
        next = a + b;
        a = b;
        b = next;
    }
    return 0;
}
