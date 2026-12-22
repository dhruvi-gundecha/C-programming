// 3. Demonstrate functions fprintf(), fscanf(), fputc(), fgetc(), fseek() and rewind().

#include <stdio.h>

int main()
{
    FILE *FP;
    FILE *FP_1;
    char ch[100];
    char c;

    // Opening file for writing
    FP = fopen("03_file.txt", "w");

    if (FP == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // 1. fprintf()
    fprintf(FP, "Name : Dhruvi\n");
    fprintf(FP, "This is file handling in C.\n");

    // 2. fputc()
    fputc('A', FP);

    fclose(FP);

    // Opening file for reading
    FP_1 = fopen("03_file.txt", "r");

    if (FP_1 == NULL)
    {
        printf("File cannot be opened!");
        return 1;
    }

    // 3. fscanf()
    fscanf(FP_1, "Name : %s", ch);
    printf("Name: %s\n", ch);

    // 4. fgetc()
    c = fgetc(FP_1);
    printf("Character: %c\n", c);

    // 5. fseek()
    //     There are three positions:
    // - SEEK_SET – Beginning of file.
    // - SEEK_CUR – Current position.
    // - SEEK_END – End of file.
    fseek(FP_1, 0, SEEK_SET);
    c = fgetc(FP_1);
    printf("First character: %c\n", c);

    // 6. rewind()
    rewind(FP_1);
    c = fgetc(FP_1);
    printf("After rewind: %c\n", c);

    fclose(FP_1);

    return 0;
}
