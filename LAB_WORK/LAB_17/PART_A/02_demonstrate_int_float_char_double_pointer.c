#include <stdio.h>
#include <stdlib.h>
int main()
{
    int *I;
    float *F;
    double *D;
    char *C;

    I = (int *)malloc(sizeof(int));
    C = (char *)malloc(sizeof(char));
    F = (float *)malloc(sizeof(float));
    D = (double *)malloc(sizeof(double));

    *I = 5;
    *C = 'A';
    *F = 5.00;
    *D = 15.00;

    printf("SIZE OF INTEGER = %d\n ", *I);
    printf("SIZE OF CHAR = %d\n", *C);
    printf("SIZE OF FLOAT = %d \n", *F);
    printf("SIZE OF DOUBLE = %d \n", *D);

    free(I);
    free(F);
    free(C);
    free(D);

    return 0;
}