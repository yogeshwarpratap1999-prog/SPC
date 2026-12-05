#include <stdio.h>

struct Distance {
    int feet;
    float inch;
};

int main() {
    struct Distance d1 = {12, 9.5};
    struct Distance d2 = {5, 8.5};
    struct Distance sum;

    sum.feet = d1.feet + d2.feet;
    sum.inch = d1.inch + d2.inch;

    if (sum.inch >= 12.0) {
        sum.feet += (int)(sum.inch / 12.0);
        sum.inch = (int)sum.inch % 12 + (sum.inch - (int)sum.inch);
    }

    printf("Distance 1: %d' - %.1f\"\n", d1.feet, d1.inch);
    printf("Distance 2: %d' - %.1f\"\n", d2.feet, d2.inch);
    printf("Sum of Distances: %d' - %.1f\"\n", sum.feet, sum.inch);

    return 0;
}
