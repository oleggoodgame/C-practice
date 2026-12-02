#include <stdio.h>
#include <stdbool.h>

#define SIZE 5
int typeSortedArray(int *arr, int size, int *pass)
{
    for (int i = 1; i < size; i++)
    {
        if (arr[i - 1] > arr[i])
        {
            *pass = 0;
            return 0;
        }
        else if (arr[i - 1] == arr[i])
        {
            *pass = 0;
        }
    }
    return 1;
}

int main()
{
    int array1[SIZE] = {1, 2, 5, 7, 10};
    int array2[SIZE] = {1, 2, 2, 7, 10};
    int array3[SIZE] = {1, 2, 5, 3, 10};
    int pass = 1;

    int typeSorted1 = typeSortedArray(array1, SIZE, &pass);
    printf("Type sorted: %d; Pass: %d\n", typeSorted1, pass);

    int typeSorted2 = typeSortedArray(array2, SIZE, &pass);
    printf("Type sorted: %d; Pass: %d\n", typeSorted2, pass);

    int typeSorted3 = typeSortedArray(array3, SIZE, &pass);
    printf("Type sorted: %d; Pass: %d\n", typeSorted3, pass);

    return 0;
}