#include <stdio.h>

void swap(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}
void printArray(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }
    printf("\n");
}

void sortDesc(int *arr, int size)
{

    for (int i = 0; i < size; i++)
    {
        for (int j = i; j < size; j++)
        {
            if (arr[i] > arr[j])
            {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

void sortAcsed(int *arr, int size)
{
    for (int i = 0; i < size; i++)
    {
        for (int j = i; j < size; j++)
        {
            if (arr[i] < arr[j])
            {
                swap(&arr[i], &arr[j]);
            }
        }
    }
}

void sort(int *arr, int size, void(*pt)(int *, int))
{
    pt(arr, size);
}

int main()
{
    const int size = 5;
    int arr1[5] = {4, 3, 6, 1, 8};
    int arr2[5] = {4, 3, 6, 1, 8};

    void (*pt)(int *, int);

    printf("Original: ");
    printArray(arr1, size);

    pt = sortDesc;
    sort(arr1, size, pt);
    printf("Desc:     ");
    printArray(arr1, size);

    pt = sortAcsed;
    sort(arr2, size, pt);
    printf("Asc:      ");
    printArray(arr2, size);

    return 0;
}