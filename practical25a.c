#include <stdio.h>

int main() {
    char ch;

    // Input character from user
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    // Switch case to check for vowels
    switch (ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("'%c' is a vowel.\n", ch);
            break;

        default:
            // Check if it is a valid consonant or not an alphabet
            if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z')) {
                printf("'%c' is a consonant.\n", ch);
            } else {
                printf("'%c' is not an alphabet.\n", ch);
            }
            break;
    }

    return 0;
}
