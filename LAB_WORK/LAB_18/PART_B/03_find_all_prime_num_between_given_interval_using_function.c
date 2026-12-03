
#include <stdio.h>
void is_prime(int, int);
void is_prime(int n1, int n2)
{
    int count;

    for (int i = n1; i <= n2; i++)
    {
        count = 0;
        for (int j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                count++;
            }
        }
        if (count == 2)
        {
            printf(" %d ", i);
        }
    }
}
int main()
{
    int n1, n2;

    printf("ENTER THE STARTING NUMBER : ");
    scanf("%d", &n1);
    printf("ENTER THE STOP NUMBER : ");
    scanf("%d", &n2);

    is_prime(n1, n2);
    return 0;
}