// 3. Merge alternate lines from two file.

#include <stdio.h>

int main()
{
    FILE *fp1, *fp2, *fp3;
    char line[100];

    fp1 = fopen("03_file1.txt", "r");
    fp2 = fopen("03_file2.txt", "r");
    fp3 = fopen("merge.txt", "w");

    if (fp1 == NULL || fp2 == NULL || fp3 == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    while (1)
    {
        if (fgets(line, sizeof(line), fp1) != NULL)
        {
            fputs(line, fp3);
        }

        if (fgets(line, sizeof(line), fp2) != NULL)
        {
            fputs(line, fp3);
        }

        if (feof(fp1) && feof(fp2))
        {
            break;
        }
    }

    fclose(fp1);
    fclose(fp2);
    fclose(fp3);

    printf("Files merged successfully!");

    return 0;
}