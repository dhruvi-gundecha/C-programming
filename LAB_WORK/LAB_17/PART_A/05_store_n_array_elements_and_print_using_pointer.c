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
        scanf("%d", &*(p + i));
    }

    for (int i = 0; i < size; i++)
    {
        printf("%d ", *(p + i));
    }

    return 0;
}