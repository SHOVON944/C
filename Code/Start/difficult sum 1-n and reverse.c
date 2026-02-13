#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{  
    int n,j;
    printf(" Enter Number: ");
    scanf("%d",& n);

    int s=0;
    for(int i=1,j=n ;i<=n && j>=1 ; i++,j--){
        s=s+i; //s for sum,sum=sum+i; or sum+=i;
    printf("%d \n", j);
    }
    printf("Sum is %d \n", s);
    return 0;
}