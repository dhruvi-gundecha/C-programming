// 4. Append one file at the end of other.

#include <stdio.h>
int main()
{
    FILE *FP_1;
    FILE *FP_2;
    char ch;
    FP_1 = fopen("01_hello.txt", "r");
    FP_2 = fopen("05_file_2_copy.txt", "a");

    do
    {
        ch = getc(FP_1);
        putc(ch, FP_2);

    } while (ch != EOF);

    fclose(FP_1);
    fclose(FP_2);

    printf("printed at the end of files...");
    return 0;
}