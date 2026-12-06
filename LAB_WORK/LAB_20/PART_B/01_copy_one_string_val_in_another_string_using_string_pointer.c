// 1. Copy a one string’s value in another string using a string pointer.

#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int main()
{
    char str1[100], str2[100];
    int i = 0;

    printf("enter the string : ");
    fgets(str1, sizeof(str1), stdin);

    char *p1 = str1;
    char *p2 = str2;

    while (*(p1 + i) != '\0' && *(p1 + i) != '\n')
    {
        *(p2 + i) = *(p1 + i);
        i++;
    }

    printf("string copied :\n");
    fputs(str2, stdout);
    return 0;
}