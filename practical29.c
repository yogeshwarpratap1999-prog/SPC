#include <stdio.h>

struct Project {
    char projectCode[10];
    int durationMonths;
};

struct Employee {
    int empId;
    char empName[50];
    float salary;
    struct Project activeProjects[2]; 
};

int main() {
    struct Employee staff[5] = {
        {101, "Amit", 55000.0, {{"PRJ_A", 6}, {"PRJ_B", 12}}},
        {102, "Rohan", 60000.0, {{"PRJ_C", 3}, {"PRJ_D", 8}}},
        {103, "Siddharth", 72000.0, {{"PRJ_A", 12}, {"PRJ_D", 6}}},
        {104, "Karan", 48000.0, {{"PRJ_B", 6}, {"PRJ_E", 4}}},
        {105, "Vikram", 65000.0, {{"PRJ_C", 12}, {"PRJ_E", 12}}}
    };

    printf("================ EMPLOYEE & PROJECT REGISTER ================\n");
    for (int i = 0; i < 5; ++i) {
        printf("Employee ID   : %d\n", staff[i].empId);
        printf("Employee Name : %s\n", staff[i].empName);
        printf("Salary        : $%.2f\n", staff[i].salary);
        printf("Active Projects:\n");
        for (int j = 0; j < 2; j++) {
            printf("  - %s (%d months)\n", 
                   staff[i].activeProjects[j].projectCode, 
                   staff[i].activeProjects[j].durationMonths);
        }
        printf("------------------------------------------------------------\n");
    }

    return 0;
}


