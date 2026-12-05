#include <stdio.h>

int main() {
    int i, j;
    int size = 6;

    printf("Multiplication Grid (1 to 6):\n");
    for (i = 1; i <= size; ++i) {
        for (j = 1; j <= size; ++j) {
            printf("%4d ", i * j);
        }
        printf("\n");
    }

    return 0;
}

