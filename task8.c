#include <stdio.h>
#include <stdbool.h>

int ifOppositeArr(int *arr, int size)
{
    int I = 1;
    if (arr[size - 2] < 0)
    {
        if (arr[size - 1] > 0)
        {
            I = 1;
        }
        else
        {
             printf("Справцював, %d", size);
            I = 0;
        }
    }
    else if (arr[size - 2] > 0)
    {
        if (arr[size - 1] < 0)
        {
            I = 1;
        }
        else
        {
           printf("Справцював, %d", size);
            I = 0;
        }
    }
    if (size == 1 && I != 0)
        return ifOppositeArr(arr, size - 1);
    else
    {
        if (I == 1)
        {
            return 1;
        }
        else
        {
            return 0;
        }
    }
}

int main()
{
    int arr1[] = {1, -4, 8, -10, 2, -5};
    int arr2[] = {1, -4, 8, 10, -2, -5};
    int size = sizeof arr1 / sizeof arr1[0];

    printf("Arr1 is Opposite: %d\n", ifOppositeArr(arr1, size));
    printf("Arr2 is Opposite: %d", ifOppositeArr(arr2, size));

    return 0;
}