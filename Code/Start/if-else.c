#include<stdio.h>
int main() 
{
    int age;
    printf("Enter Your age:");
    scanf("%d",& age);
    
    if(age>=18){
        printf("-Adult \n");
        printf("-they can drive \n");
    }
    else {
        printf("Not Adult \n");
    }
    return 0;
}