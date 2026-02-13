#include<stdio.h>
#include<string.h>

struct vector{
    int x;
    int y;
};

void calsum(struct vector v1,struct vector v2,struct vector sum);

int main()
{
    struct vector v1 = {3, 10};
    struct vector v2 = {2, 7};
    struct vector sum = {0};

calsum(v1,v2,sum);

return 0;
}
void calsum(struct vector v1,struct vector v2,struct vector sum){
    sum.x = v1.x + v2.x;
    sum.y = v1.y + v2.y;

    printf("Sum of x in :%d\n",sum.x);
    printf("Sum of y in :%d\n",sum.y);
}
