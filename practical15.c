#include <stdio.h>
#include <ctype.h>

int main() {
    char ch;
    printf("Enter an alphabet character: ");
    scanf(" %c", &ch);
    char lower = tolower(ch);

    if (lower < 'a' || lower > 'z') {
        printf("'%c' is not an alphabet character.\n", ch);
    } else {
        switch (lower) {
            case 'a':
            case 'e':
            case 'i':
            case 'o':
            case 'u':
                printf("'%c' is a Vowel.\n", ch);
                break;
            default:
                printf("'%c' is a Consonant.\n", ch);
                break;
        }
    }
    return 0;
}
