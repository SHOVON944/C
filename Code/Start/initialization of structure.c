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
    struct student s1= {365,4.00,"SHOVON"};

    printf("Name = %s\n",s1.name);
    printf("Roll = %d\n",s1.roll);
    printf("cgpa = %f\n",s1.cgpa);

return 0;
}