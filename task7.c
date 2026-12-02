#include <stdio.h>

int maxTwoOfSumArray(int *arr, int size, int sumMax)
{
    int sum = arr[size - 1] + arr[size - 2];
    if (sumMax < sum)
    {
        sumMax = sum;
    }
    if (size > 1)
        return maxTwoOfSumArray(arr, size - 1, sumMax);
    else
        return sumMax;
}

int main()
{
    int size=6;
        int arr[] = {6, 2, 8, 1, 5, 4};
    int sumMax = maxTwoOfSumArray(arr, size, 0);
    printf("Max sum: %d", sumMax);
    return 0;
}