#include <stdio.h>
#define SIZE 7

int secondSmallestNum(int *arr, int size)
{
    int secondSmallest = *arr;
    int smallestNum = *arr;
    for (int i = 0; i < size - 1; i++)
    {
        if (arr[i] < smallestNum)
        {
            secondSmallest = smallestNum;
            smallestNum = arr[i];
            // printf("Smallest second: %d\n", *secondSmallest);
            // printf("Smallest: %d\n", smallestNum);
        }

    }
    return secondSmallest;
}
int main()
{
    int arr[] = {4, 6, 3, 2, 7, 1, 8};
    int smallestSecond = secondSmallestNum(arr, SIZE);
    printf("Smallest second: %d", smallestSecond);
    return 0;
}