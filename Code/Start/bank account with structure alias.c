#include<stdio.h>
#include<string.h>

typedef struct BankAccount{
    int accountno;
    char name[100];
}acc;

int main()
{
    acc acc1 = {123, "SHOVON"};
    acc acc2 = {121,"SUVO"};
    acc acc3 = {125,"SAKIBUL"};

    printf("Accuount no is: %d\n" ,acc1.accountno);
    printf("Name is: %s\n", acc1.name);
    printf("Accuount no is: %d\n", acc2.accountno);
    printf("Name is: %s\n", acc2.name);
    printf("Accuount no is: %d\n", acc3.accountno);
    printf("Name is: %s\n", acc3.name);
    return 0;
}