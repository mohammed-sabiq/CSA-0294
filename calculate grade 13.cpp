#include <stdio.h>

int main() {
    float marks;

    printf("Enter the student's marks (0 to 100): ");
    scanf("%f", &marks);

    if (marks >= 90 && marks <= 100) {
        printf("Grade: A\n");
    }
    else if (marks >= 80) {
        printf("Grade: B\n");
    }
    else if (marks >= 70) {
        printf("Grade: C\n");
    }
    else if (marks >= 60) {
        printf("Grade: D\n");
    }
    else if (marks >= 50) {
        printf("Grade: E\n");
    }
    else if (marks >= 0) {
        printf("Grade: F (Fail)\n");
    }
    else {
        printf("Invalid marks! Marks should be between 0 and 100.\n");
    }

    return 0;
}

