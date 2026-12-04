#include <stdio.h>

int isPrime(int n) {
    int i;
    if(n <= 1)
        return 0;
    for(i = 2; i <= n / 2; i++)
    {
        if(n % i == 0)
            return 0;
    }
    return 1;
}

int main() {
    int start, end, i;
    printf("Enter the starting and ending interval: ");
    scanf("%d %d", &start, &end);
    printf("Prime numbers between %d and %d are:\n", start, end);

    for(i = start; i <= end; i++)
    {
        if(isPrime(i))
        {
            printf("%d ", i);
        }
    }
    return 0;
}
