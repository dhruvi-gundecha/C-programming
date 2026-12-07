// B Write following programs in C. (Structure and Union)
// 1. Demonstrate structure pointer.
#include <stdio.h>

struct STUDENT
{
    int ROLLNO;
    char NAME[50];
    float MARKS;
};

int main()
{
    struct STUDENT S1;
    struct STUDENT *PTR;

    PTR = &S1;

    printf("ENTER STUDENT DETAILS:\n");

    printf("ENTER ROLL NUMBER: ");
    scanf("%d", &PTR->ROLLNO);

    printf("ENTER NAME: ");
    scanf("%s", PTR->NAME);

    printf("ENTER MARKS: ");
    scanf("%f", &PTR->MARKS);

    printf("\nSTUDENT DETAILS:\n");

    printf("ROLL NUMBER: %d\n", PTR->ROLLNO);
    printf("NAME: %s\n", PTR->NAME);
    printf("MARKS: %.2f\n", PTR->MARKS);

    return 0;
}