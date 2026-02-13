#include<stdio.h>

void printS(int count);

int main(){
    printS(5);
    return 0;
}
// recurtion function
void printS(int count) {
    if(count==5){
        return;
    }
    printf("SHRE \n");
    printS(count-1);
}