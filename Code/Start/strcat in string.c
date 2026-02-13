#include<stdio.h>
#include<string.h>

int main()
{
    char first[100] = "Clash of ";
    char second[] = "Clans";
    strcat(first,second);
    puts(first);

}