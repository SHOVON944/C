#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int n;
    printf("Enter Number: ");
    scanf("%d",& n);

    int s=0; //int sum=0
    for(int i=1 ; i<=n ; i++) {
        s=s+i; //sum=sum+i; or sum +=i;
    }
    printf("Sum is %d \n ", s);
    return 0;
}