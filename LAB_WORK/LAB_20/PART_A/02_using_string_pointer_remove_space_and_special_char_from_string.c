// 2. Using a String pointer remove a space and special character from string.
#include <stdio.h>
#include <stdlib.h>
int main()
{
    char string[100];
    int i = 0, k = 0;

    printf("enter the string : ");
    fgets(string, sizeof(string), stdin);

    char *p = string;

    while (*(p + i) != '\n' && *(p + i) != '\0')
    {
        if (*(p + i) == ' ' || !(*(p + i) >= 'A' && *(p + i) <= 'Z') && !(*(p + i) >= 'a' && *(p + i) <= 'z') && !(*(p + i) >= '0' && *(p + i) <= '9'))
        {
            for (k = i; string[k] != '\0'; k++)
            {
                string[k] = string[k + 1];
            }
            i--;
        }
        i++;
    }

    fputs(string, stdout);
    return 0;
}