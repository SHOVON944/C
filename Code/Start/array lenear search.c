#include<stdio.h>

int main()
{
    int num[]={10,20,30,40,50,60,70,80,90,100};
        int i;
    int pos=-1;
    int value;
    printf("Enter the Value you want to search:");
    scanf("%d",&value);
    for(i=0;i<10;i++){
        if(value==num[i]){
            pos=i+1;
            break;
            }
        }
        if(pos==-1){
            printf("Number not found");
        }else
    printf("Yes,The position of%d is:%d",value,pos);
return 0;
}