#include <stdio.h>
#include <stdlib.h>
int main()
{
    char string[100];

    printf("enter the string : ");
    fgets(string, sizeof(string), stdin);

    for (int i = 0; string[i] != '\n' && string[i] != '\0'; i++)
    {
        if (string[i] >= 'A' && string[i] <= 'Z')
        {
            string[i] = string[i] + 32;
            continue;
        }

        if (string[i] >= 'a' && string[i] <= 'z')
        {
            string[i] = string[i] - 32;
            continue;
        }
    }

    printf("%s", string);
    return 0;
}