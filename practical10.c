#include <stdio.h>

int main() {
    float marks;
    char grade;
    printf("Enter marks (0 - 100): ");
    scanf("%f", &marks);

    if (marks >= 90.0f) {
        grade = 'A';
    } else if (marks >= 80.0f) {
        grade = 'B';
    } else if (marks >= 70.0f) {
        grade = 'C';
    } else if (marks >= 60.0f) {
        grade = 'D';
    } else if (marks >= 40.0f) {
        grade = 'E';
    } else {
        grade = 'F';
    }

    printf("\n--- Result Summary ---\n");
    printf("Marks Obtained : %.2f / 100\n", marks);
    printf("Assigned Grade : %c\n", grade);
    printf("Remark         : ");

    switch (grade) {
        case 'A':
            printf("You Got A Grade\n");
            break;
        case 'B':
            printf("You Got B Grade\n");
            break;
        case 'C':
            printf("You Got C Grade\n");
            break;
        case 'D':
            printf("You Got D Grade\n");
            break;
        case 'E':
            printf("You Got E Grade\n");
            break;
        case 'F':
            printf("You Got F Grade\n");
            break;
        default:
            printf("You Got G Grade\n");
            break;
    }
    return 0;
}

