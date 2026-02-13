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

        if( n%7 ==0){    //multiple if 7
            break;
        }
    } while(1);
    printf("It's 7 Multiple Number \n");

    return 0;
}