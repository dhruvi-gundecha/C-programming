// A Write following programs in C. (File Handling)
// 1. Create, open and close a file.

#include <stdio.h>
int main()
{
    FILE *FP;
    char ch;
    FP = fopen("01_hello.txt", "r");

    do
    {

        ch = getc(FP);
        putc(ch, stdout);

    } while (ch != EOF);

    fclose(FP);
    return 0;
}