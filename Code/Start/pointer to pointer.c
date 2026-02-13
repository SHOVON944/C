#include<stdio.h>
 int main()
{
    float price = 100.00;
    float *ptr= & price;
    float **pptr =& ptr;

    printf("price is : %f\n",price);
    printf("*ptr is : %f\n",*ptr);
    printf("**pptr is : %f\n",**pptr);

    return 0;
    }