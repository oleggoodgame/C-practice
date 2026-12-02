#include <stdio.h>
#include <stdlib.h>

int *insertInIntArray(int *arr, int size, int value, int index)
{
    int *newArr = malloc((size + 1) * sizeof(int));
    for (int i = 0; i < size; i++)
    {
        if (i == index)
        {
            newArr[i] = value;
            i--;
        }
        else
        {
            newArr[i] = arr[i];
        }
    }
    return newArr;
}

void *insertInArray(void *arr, int sizeByte, void *value, int index, int sizeValue)
{
    char *newArr = malloc(sizeByte + sizeValue);
    char *oldArr = (char *)arr;
    int j = 0;
    for (int i = 0; i < sizeByte; i++)
    {
        if (i == index * sizeValue)
        {
            for (int k = 0; k < sizeValue; k++)
            {
                char *newValue = (char *)value;
                newArr[j] = newValue[k];
                j++;
            }
        }
        newArr[j] = oldArr[i];
        j++;
    }
    return (void *)newArr;
}

void *deletedInArray(void *arr, int sizeByte, int index, int sizeValue)
{
    if (sizeByte < sizeValue || sizeByte - sizeValue <= 0)
    {
        return NULL;
    }
    char *newArr = malloc(sizeByte - sizeValue);
    char *oldArr = (char *)arr;
    int j = sizeByte-sizeValue;
    for (int i = sizeByte; i > 0; i--)
    {
        if (i >= index-1 * sizeValue && i < index * sizeValue)
        {
            continue;
        }
        newArr[j] = oldArr[i];
        j--;
    }
    return (void *)newArr;
}

// void *deletedFromArray(void *arr, int sizeByte, void* value, int sizeValue)
// {
//     if (sizeByte < sizeValue || sizeByte - sizeValue <= 0)
//     {
//         return NULL;
//     }
//     char *newArr = malloc(sizeByte - sizeValue);
//     char *oldArr = (char *)arr;
//     int j = sizeByte;
//     for (int i = sizeByte; i > 0; i--)
//     {
//         if (i >= index * sizeValue && i < index * sizeValue)
//         {
//             continue;
//         }
//         newArr[j] = oldArr[i];
//         j--;
//     }
//     return (void *)newArr;
// }

void printIntArray(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

// void printDoubleArray(double *arr, int size)
// {
//     for (int i = 0; i < size; i++)
//     {
//         printf("%d ", arr[i]);
//     }
//     printf("\n");
// }

int main()
{
    int arr[] = {4, 3, 8, 2};
    printIntArray(arr, 4);
    int value = 5;
    int *newArr = insertInArray(arr, sizeof(int) * 4, &value, 3, sizeof(int));
    printIntArray(newArr, 5);

    int valueD = 5;
    printIntArray(arr, 4);
    int *newnewArr = deletedInArray(arr, sizeof(int) * 4, 1, sizeof(int));
    printIntArray(newnewArr, 3);

    return 0;
}