#include <stdio.h>
#include <stdlib.h>

void *copyArr(void *arr, void **copyArr, int sizeByte)
{
    *copyArr=malloc(sizeByte);
    for (int i = 0; i < sizeByte; i++)
    {
        ((char *)*copyArr)[i] = ((char *)arr)[i];
    }
}


void printIntArray(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

int main()
{
    int arr[4] = {5, 2, 8, 5};
    printIntArray(arr, 4);
    int *arrCopy;
    copyArr(arr, (void **)&arrCopy, sizeof(int) * 4);
    printIntArray(arrCopy, 4);
}