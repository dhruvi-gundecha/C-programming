#include <stdio.h>
int swap(int arr1[], int arr2[], int size)
{
    int *p1 = arr1;
    int *p2 = arr2;
    for (int i = 0; i < size; i++)
    {
        int temp = *(p2 + i);
        *(p2 + i) = *(p1 + i);
        *(p1 + i) = temp;
    }
    printf("first array elements :\n");
    for (int i = 0; i < size; i++)
    {
        printf("  %d  ", *(p1 + i));
    }
    printf("\nsecond array elements :\n");
    for (int i = 0; i < size; i++)
    {
        printf("  %d  ", *(p2 + i));
    }
}
int main()
{
    int size;

    printf("enter the array size : ");
    scanf("%d", &size);

    int arr1[size], arr2[size];

    for (int i = 0; i < size; i++)
    {
        printf("enter the first array elements : ");
        scanf("%d", &arr1[i]);
    }
    for (int i = 0; i < size; i++)
    {
        printf("enter the second array elements : ");
        scanf("%d", &arr2[i]);
    }
    swap(arr1, arr2, size);
    return 0;
}