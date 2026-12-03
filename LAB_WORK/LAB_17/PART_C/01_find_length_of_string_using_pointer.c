#include <stdio.h>
int main()
{
    char string[100];
    int count = 0;
    printf("enter the string : ");
    fgets(string, sizeof(string), stdin);

    char *p = string;

    for (int i = 0; *(p + i) != '\0' && *(p + i) != '\n'; i++)
    {
        count++;
    }

    printf("string length : %d", count);
    return 0;
}