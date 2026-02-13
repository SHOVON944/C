#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    for(int i=1 ; i<=10 ; i++){
        if(i==6){ //continue means skip the suggest number
            continue;
        }
        printf("%d \n",i);
    }

    return 0;
}