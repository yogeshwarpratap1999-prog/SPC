#include <stdio.h>

int main() {
    int a = 12, b = 5;

    // Arithmetic
    printf("--- Arithmetic Operators ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    // Relational
    printf("\n--- Relational Operators ---\n");
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a == b : %d\n", a == b);

    // Logical
    printf("\n--- Logical Operators ---\n");
    printf("(a > 0 && b > 0) : %d\n", (a > 0 && b > 0));
    printf("(a == 12 || b == 0) : %d\n", (a == 12 || b == 0));
    printf("!(a > 0) : %d\n", !(a > 0));

    // Assignment
    printf("\n--- Assignment Operators ---\n");
    int c = a;
    printf("c = %d\n", c);
    c += b;
    printf("c += b : %d\n", c);

    // Increment / Decrement
    printf("\n--- Increment/Decrement Operators ---\n");
    printf("Post-increment a++ : %d (then a is %d)\n", a++, a);
    printf("Pre-increment ++b : %d\n", ++b);

    // Bitwise
    printf("\n--- Bitwise Operators ---\n");
    printf("a & b : %d\n", a & b);
    printf("a | b : %d\n", a | b);
    printf("a ^ b : %d\n", a ^ b);
    printf("a << 1 : %d\n", a << 1);

    return 0;
}
