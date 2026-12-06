#include <stdio.h>
#include <stdlib.h>

int findLargestMissingValue(int *arr, const int n)
{
    int *present = calloc(n + 1, sizeof(int));
    if (present == NULL)
        return -1;

    for (int i = 0; i < n; i++)
        present[arr[i]] = 1;

    int maxMissing = -1;
    for (int i = 0; i <= n; i++)
    {
        if (present[i] == 0 && maxMissing < arr[i])
        {
            maxMissing = i;
        }
    }
    return maxMissing;
}

int main()
{
    int a1[] = {2, 1, 3, 2, 4, 2, 7};
    printf("%d\n", findLargestMissingValue(a1, 7)); // 6

    int a2[] = {2, 1, 2, 4, 5, 6, 7};
    printf("%d\n", findLargestMissingValue(a2, 7)); // 3

    int a3[] = {0, 1, 2};
    printf("%d\n", findLargestMissingValue(a3, 3)); // 3 (трійки немає)

    int a4[] = {1};
    printf("%d\n", findLargestMissingValue(a4, 1)); // 0

    return 0;
}