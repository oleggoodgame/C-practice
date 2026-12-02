#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void swapInts(int *first, int *second);
void swapIntsNoThird1(int *first, int *second);
void swapIntsNoThird2(int *first, int *second);
void genericSwap(void *first, void *second, int size);

int main()
{
    int a = 6;
    int b = 10;
    printf("BEFORE Swap function: a = %d; b = %d;\n", a, b);
    swapInts(&a, &b);
    printf("AFTER swapInts Function: a = %d; b = %d;\n", a, b);
    swapIntsNoThird1(&a, &b);
    // printf("%p\n", (void *)substractions);
    printf("AFTER swapIntsNoThird1 Function: a = %d; b = %d;\n", a, b);
    swapIntsNoThird2(&a, &b);
    printf("AFTER swapIntsNoThird2 Function: a = %d; b = %d;\n", a, b);
    genericSwap(&a, &b, sizeof(int));
    printf("AFTER genericSwap Function: a = %d; b = %d;\n", a, b);
    return 0;
}

void swapInts(int *first, int *second)
{
    int temp = *first;
    *first = *second;
    *second = temp;
}

void swapIntsNoThird1(int *first, int *second)
{
    int sum = *second + *first;
    *first = *second;
    *second = sum - *first;
    // or
    // int substractions = *second - *first;
    // *first = *second;
    // *second = *first - substractions;
}

void swapIntsNoThird2(int *first, int *second)
{
    int mulptiple = (*second) * (*first);
    *first = *second;
    *second = mulptiple / *first;
}

void genericSwap(void *first, void *second, int size)// I watched video before do this function
{
    void *tempMemory = malloc(size);

    // void * memcpy(void *dest, const void * src, size_t num)
    memcpy(tempMemory, first, size);
    memcpy(first, second, size);
    memcpy(second, tempMemory, size);
    free(tempMemory);
}