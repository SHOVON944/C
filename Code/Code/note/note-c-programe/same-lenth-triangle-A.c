#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    float a,Area;
    printf("The lenth of arm:");
    scanf("%f",&a);
    Area=(sqrt(3)*pow(a,2))/4;
    printf("The triangle Area is %f",Area);
    return 0;

}