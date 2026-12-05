#include <stdio.h>

// Global variable
int global_var = 100;

int main() {
    // Local variables with proper naming conventions (camelCase / snake_case)
    int studentAge = 18;
    float examScore = 95.5;
    char studentGrade = 'A';
    
    // Constant declaration
    const int PASSING_LIMIT = 40;

    printf("Local Variables:\n");
    printf("Age: %d, Score: %.1f, Grade: %c\n", studentAge, examScore, studentGrade);
    printf("Constant Passing Limit: %d\n", PASSING_LIMIT);
    printf("Global Variable: %d\n", global_var);

    {
        // Block scope
        int block_local = 50;
        printf("Inside block: block_local = %d, studentAge = %d\n", block_local, studentAge);
    }
    // block_local is not accessible here

    return 0;
}
