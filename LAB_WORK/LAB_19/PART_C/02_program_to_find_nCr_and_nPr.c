// 2. C Program ƒnd nCr (Combination) and nPr (Permutation).
// (Formula: nCr = n!/(r!*(n-r)!), nPr = n!/(n-r)!)

// => combination :-

#include <stdio.h>
int main()
{
    int n, r, fact1 = 1, fact2 = 1, fact3 = 1, temp;
    int p;

    printf("enter total number of objects : ");
    scanf("%d", &n);
    printf("number of objects to select and arrange : ");
    scanf("%d", &r);

    temp = n - r;
    while (n > 0)
    {
        fact1 = fact1 * n;
        n--;
    }
    while (r > 0)
    {
        fact3 = fact3 * r;
        r--;
    }
    while (temp > 0)
    {
        fact2 = fact2 * temp;
        temp--;
    }

    p = fact1 / (fact3 * fact2);
    printf("answer of permutation = %d\n", p);
    return 0;
}

// => permutation:-

#include <stdio.h>
int main()
{
    int n, r, fact1 = 1, fact2 = 1, temp;
    int p;

    printf("enter total number of objects : ");
    scanf("%d", &n);
    printf("number of objects to select and arrange : ");
    scanf("%d", &r);

    temp = n - r;
    while (n > 0)
    {
        fact1 = fact1 * n;
        n--;
    }

    while (temp > 0)
    {
        fact2 = fact2 * temp;
        temp--;
    }

    p = fact1 / fact2;
    printf("answer of permutation = %d\n", p);
    return 0;
}