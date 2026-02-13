#include<stdio.h>
#include<string.h>

void salting(char password[]);
int main()
{
    char password[100];
    scanf("%s",password);
    salting(password);

}
void salting(char password[]){
    char salt[]= "123";
    char newpass[200];
    strcpy(newpass,password);  //newpass="Test"
    strcat(newpass,salt);  //newpass= "Test" + "123"
    puts(newpass);
}