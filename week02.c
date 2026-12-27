#include <stdio.h>
//指针学习
int main (void)
{
    int a =0;
    int *p;
    p = &a;
    printf("a = %d\n", a);
    printf("p = %p\n", p);
    printf("*p = %d\n", *p);
}