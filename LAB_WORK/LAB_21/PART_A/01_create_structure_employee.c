// 1. Create, declare and initialize structure employee.

#include <stdio.h>

struct EMPLOYEE
{
    int EMPID;
    char EMP_NAME[100];
    char EMP_DESIGNATION[100];
    float SALARY;
};
int main()
{
    struct EMPLOYEE E1;

    printf("enter the employee id : ");
    scanf("%d", &E1.EMPID);
    printf("enter the employee name : ");
    scanf("%s", &E1.EMP_NAME);
    printf("enter the employee designation : ");
    scanf("%s", &E1.EMP_DESIGNATION);
    printf("enter the employee salary : ");
    scanf("%f", &E1.SALARY);

    printf("EMPLOYEE ID : %d\n", E1.EMPID);
    printf("EMPLOYEE NAME : %s\n", E1.EMP_NAME);
    printf("EMPLOYEE DESIGNATION : %s\n", E1.EMP_DESIGNATION);
    printf("EMPLOYEE SALARY : %f\n", E1.SALARY);
    return 0;
}