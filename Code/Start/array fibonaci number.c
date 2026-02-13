#include<stdio.h>

int main()
{
    int num[1000],i,n;
    printf("Enter the number of Fibonaci:");
    scanf("%d",&n);

    num[0]=0;
    num[1]=1;
    for(i=2;i<n;i++){
        num[i]=num[i-1]+num[i-2];
    }
    for(i=0;i<n;i++)
    printf("%d\t",num[i]);

return 0;
}