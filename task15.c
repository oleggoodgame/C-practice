    #include <stdio.h>
    #include <stdlib.h>

    int *createArray(int sizeArray)
    {
        if (sizeArray == 0)
        {
            return NULL;
        }
        int *dynamicArr = malloc(sizeArray * sizeof(int));
        return dynamicArr;
    }

    void initArray(int *arr, int size)
    {
        if (arr == NULL)
        {
            return;
        }
        for (int i = 0; i < size; i++)
        {
            arr[i] = i;
        }
    }

    void displayArray(int *arr, int size)
    {
        printf("Display array: ");
        for (int i = 0; i < size; i++)
        {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }

    int doubleArraySize(int **arr, int size)
    {
        if (*arr == NULL)
        {
            return -1;
        }
        int newSize = size * 2;
        int *temp = realloc(*arr, newSize*sizeof(int));
        if (temp == NULL)
        {
            return -1;
        }
        for (int i = size; i < newSize; i++)
        {
            temp[i] = 0;
        }
        *arr = temp;
        return newSize;
    }

    void freeMemory(int **arr)
    {
        if (*arr == NULL)
        {
            printf("Coudn't free arr");
            return;
        }
        
        free(*arr);
        *arr=NULL;
        
    }

    int main(){

        int size=10;
        int* arr = createArray(size);
        initArray(arr, size);
        displayArray(arr,size);
        int tryDoubleArray = doubleArraySize(&arr, size);
        if(tryDoubleArray==-1){
            printf("Couldn't double array");
            return -1;
        } 
        else{
            printf("New array size: %d\n\n", tryDoubleArray);
            displayArray(arr, tryDoubleArray);
        }

        freeMemory(&arr);
        if(arr==NULL){
            printf("\n\n\nFree memory");
        }

        return 0;
    }