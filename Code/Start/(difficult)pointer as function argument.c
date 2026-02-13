#include<stdio.h>

int main()
{
    int arr[]={1,2,3,4,5,6};
    printarr(arr,6);
        return 0;
}
void printarr(int arr[],int n){
    int i;
    for(i=0;i<n;i++){
        printf("%d \t",arr[i]);  //arr[] or *ptr
    }
    printf("\n");
}