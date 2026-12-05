#include <stdio.h>

int main() {
    char charVal = 'A';
    int intVal = 10;
    short int shortVal = 20;
    long int longVal = 100000;
    unsigned int unsignedVal = 150;
    float floatVal = 5.5f;
    double doubleVal = 20.5;

    printf("Sizes of Data Types and Modifiers (in bytes):\n");
    printf("Size of char       : %zu bytes\n", sizeof(charVal));
    printf("Size of int        : %zu bytes\n", sizeof(intVal));
    printf("Size of short int  : %zu bytes\n", sizeof(shortVal));
    printf("Size of long int   : %zu bytes\n", sizeof(longVal));
    printf("Size of unsigned   : %zu bytes\n", sizeof(unsignedVal));
    printf("Size of float      : %zu bytes\n", sizeof(floatVal));
    printf("Size of double     : %zu bytes\n", sizeof(doubleVal));

    // Sample Arithmetic
    printf("\nSample Arithmetic Operations:\n");
    printf("intVal + shortVal = %d\n", intVal + shortVal);
    printf("floatVal * doubleVal = %.2f\n", floatVal * doubleVal);

    return 0;
}
