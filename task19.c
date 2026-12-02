#include <stdio.h>
#include <stdlib.h>

int **lowerTriangularMatrix(int n)
{
    int **temp = calloc(n, sizeof(int *));
    for (int i = 1; i <= n; i++)
    {
        temp[i - 1] = calloc(i, sizeof(int));
    }
    return temp;
}

int **upperTriagularMatrix(int n)
{
    int **temp = calloc(n, sizeof(int *));
    for (int i = 0; i < n; i++)
    {
        temp[i] = calloc(n - i, sizeof(int));
    }
    return temp;
}

void printLowerTriangular(int **arr, int n)
{
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}

void printUpperTriangular(int **arr, int n)
{
    for (int i = 0; i < n; i++)
    {

        for (int j = 0; j < n - i; j++)
        {
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
int main()
{
    int n = 4;

    printf("Lower Triangular Matrix:\n");
    int **lower = lowerTriangularMatrix(n);
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j <= i; j++)
    //     {
    //         lower[i][j] = i * 10 + j;
    //     }
    // }
    printLowerTriangular(lower, n);

    printf("\nUpper Triangular Matrix:\n");
    int **upper = upperTriagularMatrix(n);
    // for (int i = 0; i < n; i++)
    // {
    //     for (int j = 0; j < n - i; j++)
    //     {
    //         upper[i][j] = i * 10 + j;
    //     }
    // }
    printUpperTriangular(upper, n);

    return 0;
}