#include<stdio.h>

int main()
{
    float price[3];
    printf("Enter 3 price\n");
    scanf("%f\n",& price[0]);
    scanf("%f\n",& price[1]);
    scanf("%f\n",& price[2]);

    printf("Total price(1st):%f\n",price[0]+(0.18*price[0]));
    printf("Total price(2nd):%f\n",price[1]+(0.18*price[1]));
    printf("Total price(3rd):%f\n",price[2]+(0.18*price[2]));
 
    return 0;

}