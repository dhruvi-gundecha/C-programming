// 3. Count simple interest using function.

#include <stdio.h>
void interest(int, int, int);

void interest(int period, int roi, int principal)
{
    printf("interest : %d", ((period * roi * principal) / 100));
}
void main()
{
    int period, roi, principal;
    period = 10;
    roi = 20;
    principal = 30;
    a(period, roi, principal);
}