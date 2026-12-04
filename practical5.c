#include <stdio.h>

int main() {
    int num;
    float percentage_student;
    char word;
    const int NUMBER = 100;

    printf("Enter the num : ");
    scanf("%d", &num);
    printf("Enter the percentage : ");
    scanf("%f", &percentage_student);
    printf("Enter the word : ");
    scanf(" %c ", &word);

    printf("\n----Results----\n");
    printf("The constant number is : %d\n", NUMBER);
    printf("The number is : %d\n", num);
    printf("The percentage is : %.2f\n", percentage_student);
    printf("The Character is : %c\n", word);
    return 0;
}
