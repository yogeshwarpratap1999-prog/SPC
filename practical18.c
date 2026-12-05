#include <stdio.h>

void printFibonacci() {
    int t1 = 0, t2 = 1, nextTerm, i;
    printf("(a) First 10 Fibonacci numbers: ");
    for (i = 1; i <= 10; ++i) {
        printf("%d ", t1);
        nextTerm = t1 + t2;
        t1 = t2;
        t2 = nextTerm;
    }
    printf("\n");
}

void sumEven(int n) {
    int sum = 0, i;
    for (i = 2; i <= n; i += 2) {
        sum += i;
    }
    printf("(b) Sum of even numbers till %d = %d\n", n, sum);
}

void demoJumpControls() {
    printf("(c) Demonstration of Loop Jump Control Statements:\n");
    
    printf("1. break statement demo (exits when i = 5):\n");
    for (int i = 1; i <= 10; i++) {
        if (i == 5) {
            printf("   Breaking at i = %d\n", i);
            break;
        }
        printf("   Loop index: %d\n", i);
    }

    printf("2. continue statement demo (skips i = 3):\n");
    for (int i = 1; i <= 5; i++) {
        if (i == 3) {
            printf("   Skipping i = %d using continue\n", i);
            continue;
        }
        printf("   Loop index: %d\n", i);
    }

    printf("3. goto statement demo:\n");
    int val = 1;
    start_label:
    if (val <= 3) {
        printf("   Label reached, val = %d\n", val);
        val++;
        goto start_label;
    }
}

int main() {
    printFibonacci();
    sumEven(20);
    demoJumpControls();
    return 0;
}
