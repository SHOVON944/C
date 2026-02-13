#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    printf("%d \n",(3>=3) && (3<4) );
    printf("%d \n",(3>=3) && (5<4) );
    printf("%d \n",(3>=3) || (3<4) );
    printf("%d \n",(7>=3) || (8<4) );
    printf("%d \n", !(3<4) );
    printf("%d \n",!((3>=3) && (3<4))) ;
    printf("%d \n",!((1==3) && (3<8))) ;
     
     return 0;
}