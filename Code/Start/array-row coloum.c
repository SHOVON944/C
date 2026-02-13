#include<stdio.h>

int main()
{
    int i,j;
    int A[3][4] = {
                      {2,3,4,5},           // or A[0][0]; A[0][1];
                      {6,7,8,9},           // or A[1][0]; A[1][1];
                      {10,11,12,13},       // or A[2][0]; A[2][1];
                  };
    for(i=0;i<3;i++){
        for(j=0;j<4;j++){
            printf("%d",A[i][j]);
        }
        printf("\n");
    }
return 0;
}