#include<stdio.h>
void COC();
void FF();

int main(){
    char ch;
    printf("Enter Your Game(f for Free Fire & c for Clash of Clans :)");
    scanf("%c",& ch);
   FF();
    return 0;
}
    void FF(){
        printf("Free Fire\n");
        COC();
    }
    void COC(){
        printf("Clash of Clans \n");

    }
