#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int n;
    do{
        printf("Enter Number :");
        scanf("%d \n",& n);
        printf("%d \n",n);

        if( n%2 !=0){
            break;
        }
    } while(1);
    printf("It's Odd Number \n");

    return 0;
}