// 2. Manual implementation of strlen(), strcpy() and strcmp() function.

// => length :-

#include <stdio.h>

int main()
{
    char string[100];
    int length = 0;

    printf("Enter the string: ");
    fgets(string, sizeof(string), stdin);

    while (string[length] != '\0' && string[length] != '\n')
    {
        length++;
    }

    printf("Length = %d", length);

    return 0;
}

// => copy :-

#include <stdio.h>

int main()
{
    char SOURCE[100], DESTINATION[100];
    int i = 0;

    printf("Enter the string: ");
    fgets(SOURCE, sizeof(SOURCE), stdin);

    while (SOURCE[i] != '\0')
    {
        DESTINATION[i] = SOURCE[i];
        i++;
    }

    DESTINATION[i] = '\0';

    printf("Copied string = %s", DESTINATION);

    return 0;
}

// => compare :-

#include <stdio.h>

int main()
{
    char STRING1[100], STRING2[100];
    int i = 0;

    printf("Enter first string: ");
    fgets(STRING1, sizeof(STRING1), stdin);

    printf("Enter second string: ");
    fgets(STRING2, sizeof(STRING2), stdin);

    while (STRING1[i] == STRING2[i] &&
           STRING1[i] != '\0')
    {
        i++;
    }

    if (STRING1[i] == STRING2[i])
    {
        printf("Both strings are equal.");
    }
    else if (STRING1[i] < STRING2[i])
    {
        printf("First string is smaller.");
    }
    else
    {
        printf("First string is greater.");
    }

    return 0;
}
