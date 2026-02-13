#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{

    char day;
    printf("Enter Day(1-7):");
    scanf("%s",&day);
    switch (day) {
       
        case 'M': printf("Monday \n");
        break;
        case 'Tu': printf("Tuesday \n");
        break;
         case 'W': printf("Wednesday \n");
        break;
        case 'Tu': printf("Thusday \n");
        break;
         case 'F': printf("Friday \n");
        break;
         case 'Sa': printf("Saterday \n");
        break;
         case 'Su': printf("Sunday \n");
        break;
        default:printf("Not a valid day! \n");
    }

      return 0;
    



}