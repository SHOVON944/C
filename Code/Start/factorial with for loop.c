#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
int n;
printf("Enter Number: ");
scanf("%d",&n);

int f=1;
for(int i=1 ; i<=n; i++){
    f=f*i; //f for factorial
}
printf("Final Factorial is %d",f);

return 0;
}