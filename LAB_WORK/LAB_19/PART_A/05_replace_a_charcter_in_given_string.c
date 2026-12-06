#include <stdio.h>
int main()
{
    char string[100], replace, insert;

    printf("enter the string : ");
    fgets(string, sizeof(string), stdin);

    printf("enter the character you want to replace :");
    scanf(" %c", &replace);
    printf("enter the character you want to insert :");
    scanf(" %c", &insert);
    for (int i = 0; string[i] != '\0' && string[i] != '\n'; i++)
    {
        if (string[i] == replace)
        {
            string[i] = insert;
        }
    }

    fputs(string, stdout);
    return 0;
}