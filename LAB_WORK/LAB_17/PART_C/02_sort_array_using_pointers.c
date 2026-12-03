#include <stdio.h>
int main()
{
    int size;

    printf("enter the array size :  ");
    scanf("%d", &size);

    int arr[size];

    int *p = arr;

    for (int i = 0; i < size; i++)
    {
        printf("enter the array element : ");
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < size; i++)
    {
        for (int j = i + 1; j < size; j++)
        {
            if (*(p + i) >= *(p + j))
            {
                int temp = *(p + i);
                *(p + i) = *(p + j);
                *(p + j) = temp;
            }
        }
    }
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    return 0;
}