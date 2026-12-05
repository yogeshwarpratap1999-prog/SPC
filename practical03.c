#include <stdio.h>

#define PI 3.14159
#define MAX_LIMIT 100

int main() {
    float radius = 5.0;
    float area = PI * radius * radius;

    // Printing macro values
    printf("Value of PI: %f\n", PI);
    printf("Maximum Limit: %d\n", MAX_LIMIT);
    printf("Area of Circle: %.2f\n", area);

    // Comments do not affect compilation.
    return 0;
}
