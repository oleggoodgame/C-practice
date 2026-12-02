#include <stdio.h>

int pallindromArray(int *arr, int size)
{
    if (size <= 1)
    {
        return 1;
    }
    if (arr[0] == arr[size - 1])
    {
        return pallindromArray(arr + 1, size - 2);
    }
    else
    {
        printf("worked at here:%d\n", size);
        return 0;
    }
}
int main()
{
    int size1 = 6;
    int size2 = 7;

    int arr1[] = {1, 3, 8, 8, 3, 1};
    int arr2[] = {1, 3, 4, 7, 8, 3, 1};

    int first = pallindromArray(arr1, size1);
    int second = pallindromArray(arr2, size2);

    printf("arr1 pallindrom: %d\n", first);
    printf("arr2 pallindrom: %d", second);
}