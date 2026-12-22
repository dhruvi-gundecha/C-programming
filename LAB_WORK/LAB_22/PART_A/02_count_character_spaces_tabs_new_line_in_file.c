// 2. Count chars, spaces, tabs and new lines in a file.

#include <stdio.h>

int main()
{
    FILE *FP;
    int ch;
    int count = 0, space = 0, tab = 0, new_line = 0;

    FP = fopen("02_some_details.txt", "r");

    if (FP == NULL)
    {
        printf("File not found!");
        return 1;
    }

    while ((ch = getc(FP)) != EOF)
    {

        if (ch == '\n')
            new_line++;
        else if (ch == '\t')
            tab++;
        else if (ch == ' ')
            space++;
        else
            count++;
    }

    fclose(FP);

    printf(" character's = %d", count);
    printf(" tab's = %d", tab);
    printf(" space's = %d", space);
    printf(" new line's = %d", new_line);

    return 0;
}