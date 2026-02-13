#include<stdio.h>
#include<string.h>

struct student{
    char name[100];
    int roll;
    float cgpa;
};

int main()
{
    struct student s1;
    s1.roll=365;
    s1.cgpa=4.00;
    strcpy(s1.name,"SHOVON");

    printf("Name is =%s\n",s1.name);
    printf("roll is =%d\n",s1.roll);
    printf("cgpa is =%f\n",s1.cgpa);

    struct student s2;
    s2.roll=364;
    s2.cgpa=4.00;
    strcpy(s2.name,"SUVO");

    printf("Name is =%s\n",s2.name);
    printf("roll is =%d\n",s2.roll);
    printf("cgpa is =%f\n",s2.cgpa);

    struct student s3;
    s3.roll=366;
    s3.cgpa=3.69;
    strcpy(s3.name,"Rohim");

    printf("Name is =%s\n",s3.name);
    printf("roll is =%d\n",s3.roll);
    printf("cgpa is =%f\n",s3.cgpa);

    return 0;
}