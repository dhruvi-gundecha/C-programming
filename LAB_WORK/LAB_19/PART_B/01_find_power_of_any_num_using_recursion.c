
#include <stdio.h>

int main()
{
    int BASE, POWER, RESULT = 1;
    int I, J, TEMP;

    printf("Enter base: ");
    scanf("%d", &BASE);

    printf("Enter power: ");
    scanf("%d", &POWER);

    for (I = 1; I <= POWER; I++)
    {
        TEMP = 0;

        for (J = 1; J <= BASE; J++)
        {
            TEMP = TEMP + RESULT;
        }

        RESULT = TEMP;
    }

    printf("Answer = %d", RESULT);

    return 0;
}

// => recursion :-

#include <stdio.h>

int MULTIPLY(int A, int B)
{
    if (B == 0)
        return 0;

    return A + MULTIPLY(A, B - 1);
}

int POWER(int BASE, int EXP)
{
    if (EXP == 0)
        return 1;

    return MULTIPLY(BASE, POWER(BASE, EXP - 1));
}

int main()
{
    int BASE, EXP;

    printf("Enter base: ");
    scanf("%d", &BASE);

    printf("Enter exponent: ");
    scanf("%d", &EXP);

    printf("Power = %d", POWER(BASE, EXP));

    return 0;
}
