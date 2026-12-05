#include <stdio.h>
#include <math.h>

int main() {
    float u, a, t, b, c, p;
    float V, S, T, H;

    printf("Enter values for u, a, t, b, c, p: ");
    if (scanf("%f %f %f %f %f %f", &u, &a, &t, &b, &c, &p) != 6) {
        printf("Invalid input.\n");
        return 1;
    }

    // Equations
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    T = 2 * a + sqrt(b) + 9 * c;
    H = sqrt(b * b + p * p);

    printf("\nEvaluated Equations:\n");
    printf("(i)   V = u + at = %.2f\n", V);
    printf("(ii)  S = ut + 0.5*a*t^2 = %.2f\n", S);
    printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
    printf("(iv)  H = sqrt(b^2 + p^2) = %.2f\n", H);

    return 0;
}

