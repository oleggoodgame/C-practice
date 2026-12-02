#include <stdio.h>
#define SIZE 10

void frequencyOfArray1(int *arr)
{
    int frequencyArr[SIZE] = {0};
    int copyArr[SIZE];

    for (int i = 0; i < SIZE; i++)
    {
        copyArr[i] = arr[i];
    }
    for (int i = 0; i < SIZE; i++)
    {
        for (int j = 0; j < SIZE; j++)
        {
            if (copyArr[i] == arr[j])
            {
                frequencyArr[i]++;
            }
        }
        printf("Value %d appears: %d times\n", arr[i], frequencyArr[i]);
    }
}

void frequencyOfArray2(const int arr[], int size)
{
    for (int i = 0; i < size; i++)
    {
        int alreadySeen = 0;

        for (int j = 0; j < i; j++)
        {
            if (arr[j] == arr[i])
            {
                alreadySeen = 1;
                break;
            }
        }

        if (alreadySeen)
            continue;

        int count = 0;
        for (int j = 0; j < size; j++)
        {
            if (arr[j] == arr[i])
                count++;
        }

        printf("Value %d appears: %d times\n", arr[i], count);
    }
}

int main()
{
    int arr[SIZE] = {4, 2, 6, 5, 3, 22, 8, 5, 3, 9};
    frequencyOfArray2(arr, SIZE);
    return 0;
}

