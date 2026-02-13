#include<stdio.h>
#include<conio.h>
#include<math.h>
int main() 
{ 
    int n;
    printf("Enter Number: ");
    scanf("%d",&n);

    int i=0;
    while (i<=n) {
        printf("%d \n",i);
        i++;
    }
    return 0;
}