#include <stdio.h>

extern int externVar;

void storageClassDemo() {
    auto int autoVar = 10;
    static int staticVar = 0;
    register int regVar = 5;

    autoVar++;
    staticVar++;
    regVar += 2;

    printf("autoVar = %d, staticVar = %d, regVar = %d\n", autoVar, staticVar, regVar);
}

int externVar = 100;

int main() {
    printf("Storage Class Demonstrations:\n");
    printf("Call 1:\n  "); storageClassDemo();
    printf("Call 2:\n  "); storageClassDemo();
    printf("Call 3:\n  "); storageClassDemo();
    printf("\nExtern variable value: %d\n", externVar);
    return 0;
}

