// C Write following programs in C. (Structure and Union)
// 1. Add two distances in feet and inches using structure.

#include <stdio.h>

struct DISTANCE
{
    int FEET;
    int INCHES;
};

int main()
{
    struct DISTANCE D1, D2, D3;

    printf("ENTER FIRST DISTANCE:\n");

    printf("ENTER FEET: ");
    scanf("%d", &D1.FEET);

    printf("ENTER INCHES: ");
    scanf("%d", &D1.INCHES);

    printf("\nENTER SECOND DISTANCE:\n");

    printf("ENTER FEET: ");
    scanf("%d", &D2.FEET);

    printf("ENTER INCHES: ");
    scanf("%d", &D2.INCHES);

    // ADD TWO DISTANCES

    D3.FEET = D1.FEET + D2.FEET;
    D3.INCHES = D1.INCHES + D2.INCHES;

    // CONVERT INCHES INTO FEET

    D3.FEET = D3.FEET + (D3.INCHES / 12);
    D3.INCHES = D3.INCHES % 12;

    printf("\nTOTAL DISTANCE:\n");
    printf("FEET = %d\n", D3.FEET);
    printf("INCHES = %d\n", D3.INCHES);

    return 0;
}