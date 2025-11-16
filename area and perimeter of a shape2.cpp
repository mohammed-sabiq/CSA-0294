#include <stdio.h>
#include <math.h>

int main() {
    int choice;
    float radius, length, breadth, side1, side2, side3, area, perimeter, s;

    printf("------ AREA & PERIMETER CALCULATOR ------\n");
    printf("1. Circle\n");
    printf("2. Rectangle\n");
    printf("3. Triangle\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);

    // Circle
    if (choice == 1) {
        printf("Enter radius: ");
        scanf("%f", &radius);

        area = M_PI * radius * radius;
        perimeter = 2 * M_PI * radius;

        printf("Area of Circle = %.2f\n", area);
        printf("Perimeter (Circumference) = %.2f\n", perimeter);
    }

    // Rectangle
    else if (choice == 2) {
        printf("Enter length: ");
        scanf("%f", &length);
        printf("Enter breadth: ");
        scanf("%f", &breadth);

        area = length * breadth;
        perimeter = 2 * (length + breadth);

        printf("Area of Rectangle = %.2f\n", area);
        printf("Perimeter of Rectangle = %.2f\n", perimeter);
    }

    // Triangle
    else if (choice == 3) {
        printf("Enter side1: ");
        scanf("%f", &side1);
        printf("Enter side2: ");
        scanf("%f", &side2);
        printf("Enter side3: ");
        scanf("%f", &side3);

        perimeter = side1 + side2 + side3;

        // Heron's formula
        s = perimeter / 2;
        area = sqrt(s * (s - side1) * (s - side2) * (s - side3));

        printf("Area of Triangle = %.2f\n", area);
        printf("Perimeter of Triangle = %.2f\n", perimeter);
    }

    else {
        printf("Invalid choice!\n");
    }

    return 0;
}

