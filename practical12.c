#include <stdio.h>

int main() {
    int number, originalNum, remainder, result = 0;

    printf("Enter a three-digit integer: ");
    scanf("%d", &number);

    originalNum = number;

    for (; originalNum != 0; originalNum /= 10) {
        remainder = originalNum % 10;
        result += remainder * remainder * remainder;
    }

    if (result == number) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;
}
