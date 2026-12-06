#include <stdlib.h>
#include <stdio.h>

int freqAsValue(int *arr, const int size, int k) // але k це останнє макс значення
{

    int *arrK = calloc(k + 1, sizeof(int));
    if (arrK == NULL)
        return 0;


    for (int j = 0; j < size; j++)
        arrK[arr[j]]++;
    
    for (int i = 0; i <= k ; i++)
    {
        // int aboba = arrK[i];
        // printf("%d\n ", aboba);
        if (arrK[i] != i)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    int a1[] = {1, 2, 2, 1, 4, 3};
    printf("%d\n\n", freqAsValue(a1, 6, 4));

    int a2[] = {3, 2, 2, 1, 3, 3};
    printf("%d\n\n", freqAsValue(a2, 6, 3));
    int a3[] = {1};
    printf("%d\n\n", freqAsValue(a3, 1, 1));

    return 0;
}