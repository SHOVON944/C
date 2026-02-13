#include<stdio.h>
int countLength(char arr[]);
 int main()
 {
    char name[100];
    fgets(name,100,stdin);
    printf("Length is:%d",countLength(name));
    return 0;
 }
int countLength(char arr[]){
    int count=0;   // jodi eikhane int count=-1; dewa hoi thle niche return count =0; use kora jabe....
    for(int i=0;arr[i]!='\0';i++){
        count++;
    }
    return count-1;
}