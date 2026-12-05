#include <stdio.h>
void analyzeMarks() {
    int marks[5] = {85, 92, 78, 90, 64};
    int total = 0, highest, lowest;
    float average;

    highest = lowest = marks[0];

    for (int i = 0; i < 5; i++) {
        total += marks[i];
        if (marks[i] > highest) highest = marks[i];
        if (marks[i] < lowest) lowest = marks[i];
    }
    average = (float)total / 5;

    printf("--- Array Analysis (Marks) ---\n");
    printf("Marks array: 85, 92, 78, 90, 64\n");
    printf("Total   : %d\n", total);
    printf("Average : %.2f\n", average);
    printf("Highest : %d\n", highest);
    printf("Lowest  : %d\n", lowest);
}

void matrixAddition() {
    int mat1[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int mat2[2][3] = {{7, 8, 9}, {10, 11, 12}};
    int sum[2][3];

    printf("\n--- 2D Array Matrix Addition ---\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            sum[i][j] = mat1[i][j] + mat2[i][j];
        }
    }

    printf("Result Matrix:\n");
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 3; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }
}

int main() {
    analyzeMarks();
    matrixAddition();
    return 0;
}

