#include <stdio.h>
#include <stdlib.h>

void swap2DArrayRows(int **arr2D, int row1, int row2)
{
    int *temp = arr2D[row1];
    arr2D[row1] = arr2D[row2];
    arr2D[row2] = temp;
}

void swap2DArrayColumn(int **arr2D, int column1, int column2)
{
    int *temp = calloc(3, sizeof(int));
    for (int i = 0; i < 3; i++)
    {
        temp[i] = arr2D[i][column1];
        // printf("%d  ", arr2D[i][column1]);
        arr2D[i][column1] = arr2D[i][column2];
        arr2D[i][column2] = temp[i];
    }
}

int **create2DArray()
{
    int **rows = calloc(3, sizeof(int *));
    for (int i = 0; i < 3; i++)
    {
        rows[i] = calloc(3, sizeof(int));
    }
    return rows;
}
void create2DVArray(int ***arr)
{
   
    *arr = calloc(3, sizeof(int *));
    for (int i = 0; i < 3; i++)
    {
        (*arr)[i] = calloc(3, sizeof(int));
    }
}
void print2DArray(int **arr2D, int rows, int cols)
{
    for (int i = 0; i < rows; i++)
    {
        for (int j = 0; j < cols; j++)
        {
            printf("%d ", arr2D[i][j]);
        }
        printf("\n");
    }
}

int main()
{
    int **matrix;

    create2DVArray(&matrix);

    int value = 1;
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            matrix[i][j] = value++;
        }
    }

    printf("Original matrix:\n");
    print2DArray(matrix, 3, 3);

    printf("Swap rows: \n");
    swap2DArrayRows(matrix, 0, 2);
    print2DArray(matrix, 3, 3);

    printf("Swap columns: \n");
    swap2DArrayColumn(matrix, 0, 1);
    print2DArray(matrix, 3, 3);
    return 0;
}