// B Write following programs in C. (Structure and Union)
// 2. Demonstrate nested structure.

#include <stdio.h>

struct DATE
{
    int DAY;
    int MONTH;
    int YEAR;
};

struct STUDENT
{
    int ROLLNO;
    char NAME[50];
    float MARKS;

    struct DATE DOB;
};

int main()
{
    struct STUDENT S1;

    printf("ENTER STUDENT DETAILS:\n");

    printf("ENTER ROLL NUMBER: ");
    scanf("%d", &S1.ROLLNO);

    printf("ENTER NAME: ");
    scanf("%49s", S1.NAME);

    printf("ENTER MARKS: ");
    scanf("%f", &S1.MARKS);

    printf("ENTER DATE OF BIRTH (DD MM YYYY): ");
    scanf("%d %d %d", &S1.DOB.DAY, &S1.DOB.MONTH, &S1.DOB.YEAR);

    printf("\nSTUDENT DETAILS:\n");

    printf("ROLL NUMBER: %d\n", S1.ROLLNO);
    printf("NAME: %s\n", S1.NAME);
    printf("MARKS: %.2f\n", S1.MARKS);

    printf("DATE OF BIRTH: %02d/%02d/%d\n", S1.DOB.DAY, S1.DOB.MONTH, S1.DOB.YEAR);

    return 0;
}