#include <stdio.h>

void print_array(int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("  %d  ", arr[i]);
    }
}
int main()
{
    int size;

    printf("enter the array size : ");
    scanf("%d", &size);

    int arr[size];

    for (int i = 0; i < size; i++)
    {
        printf("enter the array elements : ");
        scanf("%d", &arr[i]);
    }
    print_array(arr, size);
    return 0;
}
