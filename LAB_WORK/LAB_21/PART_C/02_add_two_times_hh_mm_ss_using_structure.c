// C Write following programs in C. (Structure and Union)
// 2. Add two times hh, mm and ss using structure.

#include <stdio.h>

struct TIME
{
    int HH;
    int MM;
    int SS;
};

int main()
{
    struct TIME T1, T2, T3;

    printf("ENTER FIRST TIME:\n");

    printf("ENTER HOURS: ");
    scanf("%d", &T1.HH);

    printf("ENTER MINUTES: ");
    scanf("%d", &T1.MM);

    printf("ENTER SECONDS: ");
    scanf("%d", &T1.SS);

    printf("\nENTER SECOND TIME:\n");

    printf("ENTER HOURS: ");
    scanf("%d", &T2.HH);

    printf("ENTER MINUTES: ");
    scanf("%d", &T2.MM);

    printf("ENTER SECONDS: ");
    scanf("%d", &T2.SS);

    // ADD TWO TIMES

    T3.HH = T1.HH + T2.HH;
    T3.MM = T1.MM + T2.MM;
    T3.SS = T1.SS + T2.SS;

    // CONVERT SECONDS INTO MINUTES

    T3.MM = T3.MM + (T3.SS / 60);
    T3.SS = T3.SS % 60;

    // CONVERT MINUTES INTO HOURS

    T3.HH = T3.HH + (T3.MM / 60);
    T3.MM = T3.MM % 60;

    printf("\nTOTAL TIME:\n");

    printf("%02d:%02d:%02d\n", T3.HH, T3.MM, T3.SS);

    return 0;
}