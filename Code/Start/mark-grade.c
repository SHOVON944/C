#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int marks;
    printf("Enter your marks(0-100): ");
    scanf("%d",& marks);
     
     if (marks <= 100 && marks >=90){
        printf("A+ \n");
     }
     else if (marks>=70 && marks <90){
        printf("A \n");
     }
     else if(marks<70 && marks >=30){
        printf("B \n");
     }
     else if (marks<30 && marks >=0){
        printf("C \n");
     }
     else {
        printf("Wrong Marks \n");
     }
      return 0;

}