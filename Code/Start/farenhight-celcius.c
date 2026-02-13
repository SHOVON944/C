#include<stdio.h>
#include<conio.h>
int main()
{
    float C,F;
    printf("Enter the value of celcius:");
    scanf("%f",&C);
    F=((9*C)/5)+32;
    printf("The value of Farenhight is %f",F);
    return 0;
}