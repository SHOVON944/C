#include<stdio.h>
#include<string.h>

struct student{
    int roll;
    float cgpa;
    char name[100];
};
void printinfo(struct student s1);

int main()
{
    struct student s1 = {365,4.00,"SHOVON"};
    printinfo(s1);
    return 0;

}
void printinfo(struct student s1){
    
    printf("Name is =%d\n",s1.roll);
    printf("roll is =%f\n",s1.cgpa);
    printf("cgpa is =%s\n",s1.name);
}