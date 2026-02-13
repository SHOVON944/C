#include<stdio.h>

int main()
{
    int a1[50], a2[50], i, n;

    printf("Enter the Number: ");
    scanf("%d", &n);
    
    for (i = 0; i < n; i++) {
        scanf("%d", &a1[i]);
    }

    printf("Array 1:\n");
    for (i = 0; i < n; i++) {
        printf("%d\n", a1[i]);
    }

    for (i = 0; i < n; i++) {
        a2[i] = a1[i];
    }

    printf("Array 2:\n");
    for (i = 0; i < n; i++) {
        printf("%d\n", a2[i]);
    }

    return 0;
}