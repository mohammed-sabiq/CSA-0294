#include <stdio.h>
#include <math.h>
int main() {
    float P, R, T, SI, A, CI;

    printf("Enter Principal (P): ");
    scanf("%f", &P);

    printf("Enter Rate of Interest (R): ");
    scanf("%f", &R);

    printf("Enter Time in years (T): ");
    scanf("%f", &T);

    // Simple Interest
    SI = (P * R * T) / 100.0;

    // Compound Interest
    A = P * pow((1 + R/100), T);
    CI = A - P;

    printf("\nSimple Interest = %.2f", SI);
    printf("\nCompound Interest = %.2f\n", CI);

    return 0;
}

