#include <stdio.h>

int main() {
    int choice;

    printf("1. Check Vowel or Consonant\n");
    printf("2. Check Positive, Negative, or Zero\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    if (choice == 1) {
        char ch;
        printf("Enter an alphabet: ");
        scanf(" %c", &ch);

        switch (ch) {
            case 'a': case 'e': case 'i': case 'o': case 'u':
            case 'A': case 'E': case 'I': case 'O': case 'U':
                printf("%c is a vowel.\n", ch);
                break;
            default:
                if ((ch >= 'a' && ch <= 'z') || (ch >= 'A' && ch <= 'Z'))
                    printf("%c is a consonant.\n", ch);
                else
                    printf("Not an alphabet.\n");
        }
    } else if (choice == 2) {
        int num;
        printf("Enter a number: ");
        scanf("%d", &num);

        switch (num > 0) {
            case 1:
                printf("%d is positive.\n", num);
                break;
            case 0:
                switch (num < 0) {
                    case 1:
                        printf("%d is negative.\n", num);
                        break;
                    case 0:
                        printf("The number is zero.\n");
                        break;
                }
                break;
        }
    } else {
        printf("Invalid choice.\n");
    }

    return 0;
}
