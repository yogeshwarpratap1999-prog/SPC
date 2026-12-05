#include <stdio.h>

long long calculateFactorial(int n) {
    if (n < 0) return -1;
    long long fact = 1;
    for (int i = 1; i <= n; ++i) {
        fact *= i;
    }
    return fact;
}

int checkPrime(int n) {
    if (n <= 1) return 0;
    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return 0;
    }
    return 1;
}

void swapNumbers(int *num1, int *num2) {
    int temp = *num1;
    *num1 = *num2;
    *num2 = temp;
}

int main() {
    int factNum = 5;
    printf("(a) Factorial of %d is %lld\n", factNum, calculateFactorial(factNum));

    int primeNum = 29;
    if (checkPrime(primeNum)) {
        printf("(b) %d is a Prime number.\n", primeNum);
    } else {
        printf("(b) %d is not a Prime number.\n", primeNum);
    }

    int val1 = 15, val2 = 30;
    printf("(c) Before swap: val1 = %d, val2 = %d\n", val1, val2);
    swapNumbers(&val1, &val2);
    printf("    After swap : val1 = %d, val2 = %d\n", val1, val2);

    return 0;
}
