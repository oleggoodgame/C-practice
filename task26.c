#include <stdio.h>
#include <stdlib.h>

int main()
{
    FILE *file = fopen("text2.txt", "r");
    if (file == NULL)
    {
        perror("Error in open");
        return 1;
    }
    // ліпше використати realoc тобто кожен раз коли міняється типу файлу зробити realloc, це для більших файлів, або інших типів, зараз стане цього
    if (fseek(file, 0, SEEK_END) != 0)
    {
        perror("fseek");
        fclose(file);
        return 1;
    }
    long size = ftell(file);
    rewind(file);

    char *text = malloc((size_t)size + 1);
    int i1 = 0;
    int i2 = 0;
    while ((i2 = fgetc(file)) != EOF)
    {
        if (i2 != ' ')
        {
            int temp = 
            i1 = i2;
        }
    }
}