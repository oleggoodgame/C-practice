#include <stdio.h>
#include <stdbool.h>

int main()
{

    int size = 10;
    char symbol = '*';
    int count = 1;

    for (int i = 1; i <= size; i++)
    {
        bool try = count != 1;
        int fifi = size;

        // printf("%d", try);
        if (try)
        {
            fifi = (size)-count / 2;
        }
        for (int j = 0; j < size * 2; j++)
        {
            if (j >= (fifi) && (fifi + count) > j)
            {
                printf("%c", symbol);
            }
            else
            {
                printf(" ");
            }
        }
        count += 2;
        printf("\n");
    }
    return 0;
}
