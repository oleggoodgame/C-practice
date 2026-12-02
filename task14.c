#include <stdio.h>
#include <stdlib.h>

int *newArr(int *sizeOut)
{
    int input = 0;
    int size = 0;
    int *arr = NULL;
    printf("Enter number( -1 to quit): ");
    scanf("%d", &input);
    if (input == -1)
    {
        return arr;
    }
    while (input != -1)
    {
        ++size;
        int *temp = realloc(arr, sizeof(input) * size);
        arr = temp;
        arr[size - 1] = input;
        printf("Enter number( -1 to quit): ");
        scanf("%d", &input);
    }

    *sizeOut = size;
    return arr;
}
int main()
{
    int input = 0;
    int size = 0;
    int *arr = newArr(&size);
    // printf("%d ", size);
    for (int i = 0; i < size; i++)
    {
        printf("%d ", arr[i]);
    }

    return 0;
}