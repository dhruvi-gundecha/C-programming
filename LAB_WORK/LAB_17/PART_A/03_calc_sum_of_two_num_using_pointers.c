#include <stdio.h>
int main()
{
    int num1, num2;
    printf("enter the first number :");
    scanf("%d", &num1);
    printf("enter the second number :");
    scanf("%d", &num2);

    int *p1 = &num1;
    int *p2 = &num2;

    printf("answer = %td\n", *p1 + *p2);
    return 0;
}