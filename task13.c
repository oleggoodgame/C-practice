#include <stdlib.h>
#include <stdio.h>

void *myRealoc(void *srcBlock, unsigned int sizeOld, unsigned int sizeNew)
{
    char *temp = malloc(sizeNew);
    char *fifi = (char *)srcBlock;
    for (int i = 0; i < sizeOld; i++)
    {
        temp[i] = fifi[i];
    }
    return (void *)temp;
}

int main()
{

    int size = 5;
    int *arr = malloc(sizeof(int) * size);

    if (arr == NULL)
    {
        printf("Coudn't allocate memory");
        return 1;
    }
    else
    {
        printf("\nNormally allocate memory\n");
    }
    for (int i = 0; i < size; i++)
    {
        arr[i] = i;
        printf("%d", arr[i]);
    }

    int newSize = 8;
    int *temp = myRealoc(arr, size*sizeof(int), newSize*sizeof(int));

    if (temp == NULL)
    {
        printf("Coudn't allocate memory");
        return 1;
    }
    else
    {
        printf("\nNormally allocate memory\n");
    }

    for (int i = size; i < newSize; i++)
    {
        temp[i] = i;
        printf("%d", temp[i]);
    }
    arr = temp;
    free(temp);
    temp = NULL;

    for (int i = 0; i < newSize; i++)
    {
        printf("\n%d", arr[i]);
    }
    return 0;
}
