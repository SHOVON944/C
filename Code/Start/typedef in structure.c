#include<stdio.h>
#include<string.h>

typedef struct ComputerScienceandEndineering{
    char name[100];
    int roll;
    float cgpa;
} cse ;

int main()
{
    cse s1;
    s1.roll= 365;
    s1.cgpa = 4.00;
    strcpy(s1.name, "SHOVON");

    printf("Roll is =%d\n",s1.roll);
    printf("cgpa is =%f\n",s1.cgpa);
    printf("Name is =%s\n",s1.name);
    return 0;
}
