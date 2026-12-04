#include <stdio.h>
#include <string.h>

// Custom implementation of strrev since it is non-standard and not available in all compilers (like GCC)
void reverseString(char str[]) {
    int length = strlen(str);
    int i;
    char temp;
    for (i = 0; i < length / 2; i++) {
        temp = str[i];
        str[i] = str[length - i - 1];
        str[length - i - 1] = temp;
    }
}

int main() {
    int choice;
    char str1[100], str2[100], tempStr[100];
    
    do {
        printf("\n=================================");
        printf("\n   STRING MANIPULATION MENU      ");
        printf("\n=================================");
        printf("\n1. Calculate String Length (strlen)");
        printf("\n2. Concatenate Two Strings (strcat)");
        printf("\n3. Copy a String (strcpy)");
        printf("\n4. Compare Two Strings (strcmp)");
        printf("\n5. Reverse a String (strrev)");
        printf("\n6. Exit");
        printf("\nEnter your choice (1-6): ");
        scanf("%d", &choice);
        
        // Consume the leftover newline character in input buffer
        getchar(); 
        
        switch (choice) {
            case 1:
                printf("\nEnter a string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = 0; // Strip newline
                
                printf("\n📊 Results:\n");
                printf("The length of \"%s\" is: %lu\n", str1, (unsigned long)strlen(str1));
                break;
                
            case 2:
                printf("\nEnter first string: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = 0;
                
                printf("Enter second string to append: ");
                fgets(str2, sizeof(str2), stdin);
                str2[strcspn(str2, "\n")] = 0;
                
                // Copy to a temp buffer to avoid overwriting the original input variables directly
                strcpy(tempStr, str1);
                strcat(tempStr, str2);
                
                printf("\n📊 Results:\n");
                printf("Concatenated String: \"%s\"\n", tempStr);
                break;
                
            case 3:
                printf("\nEnter source string to copy: ");
                fgets(str1, sizeof(str1), stdin);
                str1[strcspn(str1, "\n")] = 0;
            
