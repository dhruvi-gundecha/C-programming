// 1. Add two numbers using function.

#include <stdio.h>
void add(int, int);
void add(int a, int b)
{
    printf("add =%d", a + b);
}
void main()
{
    int a, b;
    a = 10;
    b = 5;
    add(a, b);
}