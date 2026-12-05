#include <stdio.h>

int main() {
    int a, b, c;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);

    // Finding max using nested ternary operator
    int max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d, and %d is: %d\n", a, b, c, max);

    // Type Casting
    float floatNum = 7.89f;
    int intNum = (int)floatNum; // Float to Int (Explicit)
    printf("\nExplicit Type Casting (float %.2f to int): %d\n", floatNum, intNum);

    int charCode = 66;
    char charVal = (char)charCode; // Int to Char (Explicit)
    printf("Explicit Type Casting (int %d to char): %c\n", charCode, charVal);

    char val = 'A';
    int code = (int)val; // Char to Int (Explicit)
    printf("Explicit Type Casting (char '%c' to int): %d\n", val, code);

    return 0;
}

