#include <stdio.h>
int main()
{
    char string[100], find = '1';

    printf("enter the string : ");
    fgets(string, sizeof(string), stdin);

    printf("enter the character you want to find :");
    scanf(" %c", &find);
    for (int i = 0; string[i] != '\0' && string[i] != '\n'; i++)
    {
        if (string[i] == find)
        {
            find = string[i];
            break;
        }
    }

    if (find != '1')
    {
        printf("character founded : %c", find);
    }
    else
    {
        printf("character not found....");
    }
    return 0;
}