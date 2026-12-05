#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main() {
    struct Complex n1 = {4.5, 3.2};
    struct Complex n2 = {2.1, 5.7};
    struct Complex sum;

    sum.real = n1.real + n2.real;
    sum.imag = n1.imag + n2.imag;

    printf("Complex Number 1 : %.1f + %.1fi\n", n1.real, n1.imag);
    printf("Complex Number 2 : %.1f + %.1fi\n", n2.real, n2.imag);
    printf("Sum of Complex   : %.1f + %.1fi\n", sum.real, sum.imag);

    return 0;
}
