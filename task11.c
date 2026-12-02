#include <stdio.h>

double averageValue(const int arr[], int size)
{
    if (size <= 0)
        return 0.0;

    if (size == 1)
        return arr[0];

    return (averageValue(arr, size - 1) * (size - 1) + arr[size - 1]) / size;
}

int main()
{

    int size = 6;
    int arr[] = {5, 4, 7, 2, 3, 9};
    printf("avrage value: %f", averageValue(arr, size));
    return 0;
}