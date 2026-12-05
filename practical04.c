#include<stdio.h>
int main()
{
    char name[50];
    int age;
    float marks1,marks2,marks3;
    float total,percentage;
    // take input from user
    printf("Enter your name:");
    scanf("%s",name);
   
    printf("Enter your age:");
    scanf("%d",&age);
    
    printf("Enter marks1:");
    scanf("%f",&marks1);
    
    printf("Enter marks2:");
    scanf("%f",&marks2);

    printf("Enter marks3:");
    scanf("%f",&marks3);

    //calculate total and percentage : total=m1+m2+m3 , percentage =  total/300
    
    total=marks1 + marks2 + marks3;
    percentage=(total / 300) * 100;
    printf("\n===========================\n");
    printf("STUDENT DETAILS\n");
    printf("===========================\n");

    printf("Name:%s\n",name);
    printf("Age:%d years\n",age);
    printf("Marks in subject1:%.2f\n",marks1);//.2% is used to print upto 2 decimal places
    printf("Marks in subject2:%.2f\n",marks2);
    printf("Marks in subject3:%.2f\n",marks3);
    printf("\n===========================\n");
    printf("Total:%.2f\n",total);
    printf("Percentage:%.2f %%\n",percentage);// %% is used to print the percentage symbol
    return 0;
} 
