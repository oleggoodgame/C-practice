#include <stdlib.h>
#include <stdio.h>

int findSpecificValueMaxSum(int *arr, const int size)
{
    int *count = calloc(size + 1, sizeof(int));
    if (count == NULL)
        return -1;

    for (int i = 0; i < size; i++)
        count[arr[i]]++;

    int bestValue = 0;
    int bestSum = 0;
    for (int v = 0; v <= size; v++)
    {
        int sum = v * count[v];
        if (sum > bestSum)
        {
            bestSum = sum;
            bestValue = v;
        }
    }

    free(count);
    return bestValue;
}

int main()
{
    int a1[] = {2, 1, 3, 2, 4, 2, 1};
    printf("%d\n", findSpecificValueMaxSum(a1, 7)); // 2

    int a2[] = {2, 1, 3, 2, 4, 2, 7};
    printf("%d\n", findSpecificValueMaxSum(a2, 7)); // 7

    int a3[] = {5};
    printf("%d\n", findSpecificValueMaxSum(a3, 1)); // умова гарантує значення ≤ size, тож цей тест некоректний

    int a4[] = {1, 1, 1};
    printf("%d\n", findSpecificValueMaxSum(a4, 3)); // 1 (сума 3)

    return 0;
}