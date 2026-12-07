// 4. Create structure student with name, percentage and age.
// Read data of 5 students using array of structure

#include <stdio.h>

struct student
{
    int id;
    char name[100];
    char course[100];
    int backlog;
};

int main()
{
    struct student s[5];

    for (int i = 0; i < 5; i++)
    {
        printf("enter the student id : ");
        scanf("%d", &s[i].id);
        printf("enter the student name : ");
        scanf("%s", &s[i].name);
        printf("enter the student course : ");
        scanf("%s", &s[i].course);
        printf("enter the student backog : ");
        scanf("%d", &s[i].backlog);
    }

    printf("student details :-\n\n");

    for (int i = 0; i < 5; i++)
    {
        printf("student ID : %d\n", s[i].id);
        printf("student name : %s\n", s[i].name);
        printf("student course : %s\n", s[i].course);
        printf("student backlog : %d\n", s[i].backlog);
        printf("\n");
    }
    return 0;
}