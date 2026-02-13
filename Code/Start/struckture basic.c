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
    struct student s1;
    s1.roll=365;
    s1.cgpa=4.00;
    //s1.name= "SHOVON"
    strcpy(s1.name, "SHOVON");

    printf("Student Name =%s\n",s1.name);
    printf("Student roll =%d\n",s1.roll);
    printf("Student cgpa =%f\n",s1.cgpa);

    return 0;
}
