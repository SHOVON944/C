#include<stdio.h>

int main()
{
    long int base,exp,i,result=1;   //exp=exponent
    printf("Enter base:\n");
    scanf("%ld",& base);
    printf("Enter exponent:\n");
    scanf("%ld",& exp);
    for(i=1;i<=exp;i++){
        result=result*base;
    }
    printf("Result is:\n%ld",result);
    return 0;
}