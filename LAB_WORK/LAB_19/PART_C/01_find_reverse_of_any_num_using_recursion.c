
#include <stdio.h>

int REV = 0;

void REVERSE(int n)
{
    if (n == 0)
    {
        return;
    }

    REV = REV * 10 + n % 10;

    REVERSE(n / 10);
}

int main()
{
    int n;

    printf("Enter the number: ");
    scanf("%d", &n);

    REVERSE(n);

    printf("Reverse = %d", REV);

    return 0;
}
