#include <stdio.h>

int main() {
    char name[50];
    int age;
    float sub1, sub2, sub3;

    printf("Enter your name: ");
    scanf("%s", name);
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks for Subject 1: ");
    scanf("%f", &sub1);
    printf("Enter marks for Subject 2: ");
    scanf("%f", &sub2);
    printf("Enter marks for Subject 3: ");
    scanf("%f", &sub3);

    printf("----- STUDENT DETAILS ----- \n");
    printf("Name: %s\n", name);
    printf("Age: %d\n", age);
    printf("Subject 1 Marks: %.2f\n", sub1);
    printf("Subject 2 Marks: %.2f\n", sub2);
    printf("Subject 3 Marks: %.2f\n", sub3);
    return 0;
}
