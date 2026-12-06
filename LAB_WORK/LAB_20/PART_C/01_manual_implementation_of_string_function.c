
// C Write following programs in C.(String)
// 1. Manual implementation of strncmp(), strncpy(),strncat() function.

// // =>  compare string's :-
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main()
{
    char str1[100], str2[100];

    printf("enter the first string : ");
    fgets(str1, sizeof(str1), stdin);

    printf("enter the second string : ");
    fgets(str2, sizeof(str2), stdin);

    if (strncmp(str1, str2, 5) == 0)
    {
        printf("string's are same...");
    }
    else
    {
        printf("string's are not same...");
    }
    return 0;
}

// =>  copy string's :-
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main()
{
    char str1[100], str2[100];

    printf("enter the first string : ");
    fgets(str1, sizeof(str1), stdin);

    strncpy(str2, str1, 5);

    fputs(str2, stdout);
    return 0;
}

// => cut string's :-
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main()
{
    char str1[100], str2[100];

    printf("enter the first string : ");
    fgets(str1, sizeof(str1), stdin);

    printf("enter the second string : ");
    fgets(str2, sizeof(str2), stdin);

    strncat(str1, str2, 5);

    printf("string-1 : ");
    fputs(str1, stdout);
    printf("\nstring-2 : ");
    fputs(str2, stdout);
    return 0;
}
