// C Write following programs in C. (File Handling)
// 1. Capitalize the first letter of every word in a file.

#include <stdio.h>

int main()
{
    FILE *FP, *temp;
    int ch, flag = 1;

    FP = fopen("01_hello_world.txt", "r");
    temp = fopen("temp.txt", "w");

    if (FP == NULL || temp == NULL)
    {
        printf("File cannot be opened.");
        return 1;
    }

    while ((ch = getc(FP)) != EOF)
    {
        if (flag == 1 && ch >= 'a' && ch <= 'z')
        {
            ch = ch - 32;
            flag = 0;
        }
        else if (flag == 1 && ch >= 'A' && ch <= 'Z')
        {
            flag = 0;
        }

        if (ch == ' ' || ch == '\n' || ch == '\t')
        {
            flag = 1;
        }

        putc(ch, temp);
    }

    fclose(FP);
    fclose(temp);

    remove("01_hello_world.txt");
    rename("temp.txt", "01_hello_world.txt");

    printf("File updated successfully!");

    return 0;
}