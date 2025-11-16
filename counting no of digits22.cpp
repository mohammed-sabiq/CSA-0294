#include <stdio.h>

int main() {
    int num, count = 0;

    printf("Enter a number: ");
    scanf("%d", &num);

    // Handle 0 separately (0 has 1 digit)
    if (num == 0) {
        count = 1;
    } else {
        if (num < 0) {
            num = -num;  // Convert negative to positive
        }

        while (num != 0) {
            num = num / 10;  // Remove one digit
            count++;         // Increase count
        }
    }

    printf("Number of digits = %d\n", count);

    return 0;
}

