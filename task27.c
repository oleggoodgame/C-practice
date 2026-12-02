#include <stdio.h>
#include <stdlib.h>

int comparingTWoFile(FILE *file1, FILE *file2)
{
    rewind(file1);
    rewind(file2);

    // ліпше використати realoc тобто кожен раз коли міняється типу файлу зробити realloc, це для більших файлів, або інших типів, зараз стане цього
    if (fseek(file1, 0, SEEK_END) != 0)
    {
        perror("fseek");
        fclose(file1);
        return 1;
    }
    long size1 = ftell(file1);
    rewind(file1);

    if (fseek(file2, 0, SEEK_END) != 0)
    {
        perror("fseek");
        fclose(file2);
        return 1;
    }
    long size2 = ftell(file2);
    rewind(file2);

    if (size1 != size2)
    {
        return -1;
    }
    char *text1 = malloc((size_t)size1 + 1);
    char *text2 = malloc((size_t)size2 + 1);

    int i1 = 0;
    int i2 = 0;
    while ((i1 = fgetc(file1)) != EOF && (i2 = fgetc(file2) != EOF))
    {
        if (i1 != i2)
        {
            return 0;
        }
    }
    return 1;
}
int main()
{
    FILE *file1 = fopen("text2.txt", "r");
    if (file1 == NULL)
    {
        perror("Error in open");
        return 1;
    }
    FILE *file2 = fopen("text2.txt", "r");
    if (file2 == NULL)
    {
        perror("Error in open2");
        return 1;
    }
    int fifi = comparingTWoFile(file1, file2);

    return 0;
}