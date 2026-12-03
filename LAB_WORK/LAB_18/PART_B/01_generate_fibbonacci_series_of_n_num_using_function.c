#include <stdio.h>
void fibbo(int);
void fibbo(int n)
{
    int a = 0, b = 1, c;
    printf("fibbonacci series :-\n");
    for (int i = 1; i <= n; i++)
    {
        c = a + b;
        printf("  %d  ", a);
        a = b;
        b = c;
    }
}
int main()
{
    int series;

    printf("enter the nuumber of series you want : ");
    scanf("%d", &series);

    fibbo(series);
    return 0;
}