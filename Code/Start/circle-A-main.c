#include<stdio.h>
#include<conio.h>
#define PI 3.1416
int main()
{
    float radius,Area;
    printf("Enter the radius of the circle:");
    scanf("%f",&radius);
    Area=PI*radius*radius;
    printf("The Area of the circle %f",Area);

    return 0;



}