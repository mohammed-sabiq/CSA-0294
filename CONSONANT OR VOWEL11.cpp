#include <stdio.h>

int main() {
    char ch;

    printf("Enter a character: ");
    scanf("%c", &ch);

    // Convert lowercase to uppercase for easier checking
    if (ch >= 'a' && ch <= 'z')
        ch = ch - 32;

    // Check if it is an alphabet
    if ((ch >= 'A' && ch <= 'Z')) {

        if (ch=='A' || ch=='E' || ch=='I' || ch=='O' || ch=='U') {
            printf("%c is a vowel.\n", ch);
        } 
        else {
            printf("%c is a consonant.\n", ch);
        }
        
    } else {
        printf("Not an alphabet character.\n");
    }

    return 0;
}

