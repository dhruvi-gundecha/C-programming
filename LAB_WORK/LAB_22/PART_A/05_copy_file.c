// 5. Copy one file to another file.

#include <stdio.h>
int main()
{
    char ch;

    FILE *FP_1;
    FILE *FP_2;

    FP_1 = fopen("05_file_1.txt", "r");
    FP_2 = fopen("05_file_2_copy.txt", "w");
    do
    {
        ch = getc(FP_1);
        putc(ch, FP_2);

    } while (ch != EOF);

    fclose(FP_1);
    fclose(FP_2);

    printf("file copied sucessfully....");
    return 0;
}