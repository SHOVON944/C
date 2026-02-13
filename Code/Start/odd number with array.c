#include<stdio.h>

int countodd(int arr[],int n);
int main()
{
   int arr[]={1,2,3,4,5,6};
   int countresult=countodd(arr,6);
   printf("%d",countresult);
   return 0;

}
int countodd(int arr[],int n){
    int i;
    int count=0;
    for(i=0;i<n;i++){
        if(arr[i]%2 !=0){   //odd
            count++;
        }
    }
    return count;
}