#include <stdio.h>
#include <math.h>
// => function declare :-
void is_prime(int);
void is_armstrong(int);
void is_perfect(int);

// => function defination :-
void is_prime(int num)
{
    int prime = 0;
    for (int i = 2; i < num; i++)
    {
        if (num % i == 0)
        {
            prime = 1;
            break;
        }
    }

    if (prime == 0)
    {
        printf("the number is prime number....\n");
    }
    else
    {
        printf("the number is not prime number....\n");
    }
}
void is_armstrong(int num)
{
    int digit = 0, n, armstrong = 0, rem;

    n = num;

    while (num > 0)
    {
        digit += 1;
        num = num / 10;
    }

    num = n;
    while (num > 0)
    {
        rem = num % 10;
        armstrong = armstrong + pow(rem, digit);
        num = num / 10;
    }

    if (armstrong == n)
    {
        printf("the number is armstrong...\n");
    }
    else
    {
        printf("the number is not armstrong...\n");
    }
}
void is_perfect(int num)
{
    int sum = 0;
    for (int i = 1; i < num; i++)
    {
        if (num % i == 0)
        {
            sum += i;
        }
    }

    if (sum == num)
    {
        printf("the number is perfect number....\n");
    }
    else
    {
        printf("the number is not perfect number....\n");
    }
}

// =>main function :-
int main()
{
    int num;
    printf("enter the number you want : ");
    scanf("%d", &num);

    is_prime(num);
    is_perfect(num);
    is_armstrong(num);

    return 0;
}