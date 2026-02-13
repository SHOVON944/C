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

    struct student *ptr = &s1;
    printf("Student roll with ptr=%d\n",(*ptr).roll);  //(*ptr).code = ptr->code
    printf("Student roll with arrow=%d\n",ptr->roll);   //(*ptr).code = ptr->code
    printf("Student all=%d\n",(*ptr)); //all print er jnne

return 0;
}