#include<stdio.h>

int main()
{
    int i;
    int adhar[5];
//input
    int *ptr=&adhar[0];

    for(i=0;i<5;i++){
        printf("%d index:",i);
        scanf("%d",(ptr+i));  //(ptr+i) or adhar[i]
    }
//output
    for(i=0;i<5;i++){
        printf("%d index =%d\n",i,*(ptr+i));  //*(ptr+i) or adhar[i]
    }
return 0;
}