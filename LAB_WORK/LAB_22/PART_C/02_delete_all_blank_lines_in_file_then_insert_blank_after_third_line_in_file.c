// 2. Delete all blank lines in a file then insert a
// blank line after the third line in a file
#include <stdio.h>

int main()
{
    FILE *FP, *TEMP;
    char line[1000];
    int count = 0, i, blank;

    FP = fopen("02_TEMP.txt", "r");
    TEMP = fopen("temp.txt", "w");

    if (FP == NULL || TEMP == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    while (fgets(line, sizeof(line), FP) != NULL)
    {
        blank = 1;

        for (i = 0; line[i] != '\0'; i++)
        {
            if (line[i] != ' ' && line[i] != '\n' &&
                line[i] != '\t' && line[i] != '\r')
            {
                blank = 0;
                break;
            }
        }

        if (blank == 0)
        {
            fputs(line, TEMP);
            count++;

            if (count == 3)
            {
                if (line[i - 1] != '\n')
                {
                    fputc('\n', TEMP);
                }

                fputc('\n', TEMP);
            }
        }
    }

    fclose(FP);
    fclose(TEMP);

    if (remove("02_TEMP.txt") == 0)
    {
        if (rename("temp.txt", "02_TEMP.txt") != 0)
        {
            printf("Error renaming temporary file.");
            return 1;
        }
    }
    else
    {
        printf("Error replacing original file.");
        return 1;
    }

    printf("File updated successfully!");

    return 0;
}