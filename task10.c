#include <stdio.h>

void leftPrintArray(int *arr, int size)
{
    if (size == 1)
    {
        printf("%d;", arr[size - 1]);
        return;
    }
    else
    {
        printf("%d, ", arr[0]);
        leftPrintArray(arr + 1, size - 1);
    }
}

void rightPrintArray(int *arr, int size)
{
    if (size == 1)
    {
        printf("%d;", arr[size - 1]);
        return;
    }
    else
    {
        printf("%d, ", arr[size-1]);
        rightPrintArray(arr, size - 1);
    }
}

int main()
{
    int size = 10;
    int arr[] = {5, 2, 8, 1, 9, 5, 4, 7, 3, 42};

    leftPrintArray(arr, size);
    printf("\n\n");
    rightPrintArray(arr, size);

    return 0;
}