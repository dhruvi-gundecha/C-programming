// 4. Return the maximum of three floating-point numbers.
#include <stdio.h>
void max(float, float, float);

void max(float a, float b, float c)
{
    if (a > b && a > c)
    {
        printf("a is largest");
    }
    else if (b > a && b > c)
    {
        printf("b is largest");
    }
    else
    {
        printf("c is largest");
    }
}

void main()
{
    int a, b, c;
    a = 5.00;
    b = 5.21;
    c = 5.32;
    max(a, b, c);
}