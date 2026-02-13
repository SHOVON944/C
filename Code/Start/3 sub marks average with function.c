#include<stdio.h>

int calpersent(int cse,int eee,int game);

int main(){
   int cse=95;
   int eee=94;
   int game=96;
   printf("Persentage is : %d",calpersent(cse,eee,game));

}
int calpersent(int cse,int eee,int game){
    return(cse+eee+game)/3;
}