// B Write following programs in C. (File Handling)
// 1. Print contents of file in reverse order.

#include <stdio.h>
int main()
{
    FILE *FP;

    FP = fopen("01_hello_world.txt", "r");

    fseek(FP, 0, SEEK_END);

    int POSITION = ftell(FP);

    while (POSITION > 0)
    {
        POSITION--;
        fseek(FP, POSITION, SEEK_SET);
        char ch = fgetc(FP);

        printf("%c", ch);
    }

    fclose(FP);
    return 0;
}

// output :-
// ..!c morf dlrow olleh