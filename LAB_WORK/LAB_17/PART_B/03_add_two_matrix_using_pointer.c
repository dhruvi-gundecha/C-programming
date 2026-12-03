#include <stdio.h>
int main()
{
    int rows, columns, sum = 0;

    printf("enter the array rows : ");
    scanf("%d", &rows);
    printf("enter the array columns : ");
    scanf("%d", &columns);

    int arr1[rows][columns], arr2[rows][columns];

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("enter the first array elements : ");
            scanf("%d", &arr1[i][j]);
        }
    }

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            printf("enter the second array elements : ");
            scanf("%d", &arr2[i][j]);
        }
    }

    int (*p1)[columns] = arr1;
    int (*p2)[columns] = arr2;

    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            int a = *(*(p1 + i) + j);
            int b = *(*(p2 + i) + j);
            sum += a + b;
        }
    }
    printf("total sum= %d\n", sum);

    return 0;
}