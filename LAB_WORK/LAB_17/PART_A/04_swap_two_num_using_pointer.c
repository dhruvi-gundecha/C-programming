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

    printf("BEFORE : ");
    printf("\n a = %d  ", *p1);
    printf("\n b = %d  \n", *p2);

    int temp = *p1;
    *p1 = *p2;
    *p2 = temp;

    printf("\nAFTER : \n");
    printf("\n a = %d  ", *p1);
    printf("\n b = %d  ", *p2);

    return 0;
}