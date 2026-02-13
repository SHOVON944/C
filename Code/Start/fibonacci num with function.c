#include<stdio.h>

int main()
{
    int n;
    printf("Enter Fibonacci number(n>2): ");
    scanf("%d",&n);

    int result=fibonacci(arr[i],n);
    printf("Result is:%d",result);
}
int fibonacci(int arr[],int n){
        int fib[n];
    int fib[0]=0;
    int fib[1]=1;
  for(int i=2;i<n;i++){
    fib[i]=fib[i-1]+fib[i-2];
    return fib[i];
  }
}