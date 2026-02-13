#include<stdio.h>
#include<conio.h>
#include<math.h>
int main ()
{
    char ch;
    printf("Enter Charecter:");
    scanf("%c",& ch);
    if (ch<= 'Z' && ch>='A'){
        printf("Upper Case \n");
    } else if (ch<='z' && ch>= 'a'){
        printf("Lower Case \n");
    }else {
        printf("Not English Letter \n ");
    }
   
    return 0;
}