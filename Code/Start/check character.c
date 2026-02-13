#include<stdio.h>
#include<string.h>

void checkcharacter(char str[],int ch);

int main()
{
    char str[]="Clash of Clans";
    char ch='C';
    checkcharacter(str,ch);

}

void checkcharacter(char str[],int ch){
    for(int i=0;str[i]!='\0';i++){
        if(str[i]==ch){
        printf("Character is Present");
        return;
    }
    }
    printf("Charactar is not Present");
}