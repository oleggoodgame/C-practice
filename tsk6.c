#include <stdio.h>
#include <stddef.h>

int sumOfTwoElements(int *arr, int size, int sum, int *ptr1, int *ptr2)
{
    if (sum > (arr[size] + arr[size - 1]))
    {
        *ptr1 = 0;
        *ptr2 = 0;
        return 0;
    }
    for (int i = 0; i < size; i++)
    {

        for (int j = i + 1; j < size; j++)
        {
            int sumT = arr[i] + arr[j];
            if (sumT == sum)
            {
                *ptr1 = i;
                *ptr2 = j;
                return 1;
            }
        }
    }
    *ptr1 = 0;
    *ptr2 = 0;
    return 0;
}

int main()
{
    int size = 10;
    int arrSorted[] = {1, 2, 2, 2, 4, 6, 7, 8, 8, 10};

    int *ptr1;
    int *ptr2;

    int fifi = sumOfTwoElements(arrSorted, size, 10, ptr1, ptr2);
    fifi == 0 ? printf("We didn't find sum of two elements") : printf("They are on ptr1, ptr2: %d, %d", *ptr1, *ptr2);
}