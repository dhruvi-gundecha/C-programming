#include <stdio.h>
int main()
{
    int a;
    a = 10;

    int *p = &a;

    printf("a=%d\n", a);
    printf("a address = %p\n", p);
    printf("a val  = %d\n", *p);

    return 0;
}