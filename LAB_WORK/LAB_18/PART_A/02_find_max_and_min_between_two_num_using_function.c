// 2. Find maximum and minimum between two numbers using function.

#include <stdio.h>
void max(int, int);
void max(int a, int b)
{
    if (a > b)
    {
        printf("a is largest number :%d\n", a);
        printf("b is smallest number :%d\n", b);
    }
    else
    {
        printf("b is largest number :%d\n", b);
        printf("a is smallest number :%d\n", a);
    }
}

void main()
{
    int a, b;
    a = 10;
    b = 5;
    max(a, b);
}