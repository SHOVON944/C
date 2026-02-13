#include<stdio.h>
#include<string.h>

struct complex{
    int real;
    int imag;
};
int main()
{
    struct complex number1 = {5,1};
    struct complex *ptr = & number1;

    printf("Real part = %d\n",ptr->real);
    printf("Imagine part = %d\n",ptr->imag);

return 0;
}