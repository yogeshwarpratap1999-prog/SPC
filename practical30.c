#include <stdio.h>
#include <string.h>

void customStrRev(char *str) {
    int len = strlen(str);
    for (int i = 0; i < len / 2; i++) {
        char temp = str[i];
        str[i] = str[len - i - 1];
        str[len - i - 1] = temp;
    }
}

int main() {
    char str1[100] = "Chitkara";
    char str2[100] = "University";
    char tempStr[200];
    int choice;

    printf("Initial String 1: \"%s\"\n", str1);
    printf("Initial String 2: \"%s\"\n\n", str2);
    
    printf("Select String Operation:\n");
    printf("1. String Length (strlen)\n");
    printf("2. String Copy (strcpy)\n");
    printf("3. String Concatenation (strcat)\n");
    printf("4. String Comparison (strcmp)\n");
    printf("5. String Reverse (strrev)\n");
    printf("Enter choice (1-5): ");
    scanf("%d", &choice);

    switch (choice) {
        case 1:
            printf("Length of String 1: %zu\n", strlen(str1));
            printf("Length of String 2: %zu\n", strlen(str2));
            break;
        case 2:
            strcpy(tempStr, str1);
            printf("Copied String into tempStr: \"%s\"\n", tempStr);
            break;
        case 3:
            strcpy(tempStr, str1);
            strcat(tempStr, " ");
            strcat(tempStr, str2);
            printf("Concatenated String: \"%s\"\n", tempStr);
            break;
        case 4: {
            int cmpResult = strcmp(str1, str2);
            if (cmpResult == 0) {
                printf("String 1 and String 2 are equal.\n");
            } else if (cmpResult > 0) {
                printf("String 1 is lexicographically greater than String 2.\n");
            } else {
                printf("String 1 is lexicographically smaller than String 2.\n");
            }
            break;
        }
        case 5:
            strcpy(tempStr, str1);
            customStrRev(tempStr);
            printf("Reversed String 1: \"%s\"\n", tempStr);
            break;
        default:
            printf("Invalid choice!\n");
    }

    return 0;
}



