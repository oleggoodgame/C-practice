#include <stdlib.h>
#include <stdio.h>

int findDominantValue(int *arr, const int size)
{
    int *newArr = calloc(size + 1, sizeof(int));
    if (newArr == NULL)
    {
        return -1;
    }
    int sum = 0;
    for (int i = 0; i < size; i++)
    {
        sum += arr[i];
        newArr[arr[i]]++;
    }
    int maxIndex = 1;
    for (int i = 0; i <= size; i++)
    {
        // printf("%d ", newArr[i]);/
        if (newArr[maxIndex] < newArr[i])
        {

            maxIndex = i;
        }
    }
    if (newArr[maxIndex] < sum / size)
    {
        // printf("%d ", (maxIndex));

        // printf("%d ", (newArr[maxIndex]));
        free(newArr);
        return -1;
    }
    free(newArr);
    return maxIndex;
}

int main()
{
    int a4[] = {3, 3, 3, 1, 2};
    printf("%d\n", findDominantValue(a4, 5)); // 3

    int a5[] = {1};
    printf("%d\n", findDominantValue(a5, 1)); // 1

    int s1[] = {3, 5, 4, 3, 3};
    printf("%d\n", findDominantValue(s1, 5)); // 3  (приклад 1 зі слайда)

    int s2[] = {3, 5, 4, 2, 3};
    printf("%d\n", findDominantValue(s2, 5)); // -1 (приклад 2: трійка лише двічі з 5)

    return 0;
}