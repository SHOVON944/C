#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int number;
    printf("Enter the Number: ");
    scanf("%d",& number);

    if(number>0){
      printf("Positive Number \n");
      if(number % 2==0){
        printf("Even Number \n");
      }
      else {
        printf("Odd Number \n");
      }}
      else {
        printf("Negative Number \n");
      }
      
      return 0;


}