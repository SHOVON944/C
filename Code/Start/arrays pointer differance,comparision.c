#include<stdio.h>

int main()
{
    int age = 20;
    int _age =21;
    int *ptr = &age;
    int*_ptr =&_age;

    printf("%u\n,%u\n,diference is =%u\n",ptr,_ptr,ptr-_ptr);
    _ptr = &age;
    printf("Comparision is %u\n",ptr==_ptr);

    return 0;

}