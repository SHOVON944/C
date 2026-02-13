#include<stdio.h>
#include<string.h>

// user defined
struct student{
    int roll;
    float cgpa;
    char name[100];
};

int main()
{
    struct student CSE[100];
    CSE[0].roll = 365;
    CSE[0].cgpa = 4.00;
    strcpy(CSE[0].name,"SHOVON");

    printf("Name = %s\n",CSE[0].name);
    printf("Roll = %d\n",CSE[0].roll);
    printf("cgpa = %f\n",CSE[0].cgpa);

return 0;
}