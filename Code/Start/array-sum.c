#include<stdio.h>
int main()
{
    int i,n;
    int a[1000];

    printf("How many numbers:");
    scanf("%d",&n);
    printf("Enter the numbers:\n");
    for (i=1;i<=n;i++){     // or for(i=0;i<n,i==);
    scanf("%d",&a[i]);
    }
    int sum=0;
    for(i=1;i<=n;i++){     // or for(i=0;i<n,i==);
    sum=sum+a[i];
    }
printf("The sum is: %d",sum);
return 0;
}