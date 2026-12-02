#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    FILE *file = fopen("text1.txt", "r");
    if (file == NULL)
    {
        perror("Error in open");
        return 1;
    }

    if (fseek(file, 0, SEEK_END) != 0)
    {
        perror("fseek");
        fclose(file);
        return 1;
    }
    long size = ftell(file);
    rewind(file);

    char *cleaned = malloc((size_t)size + 1);
    if (cleaned == NULL)
    {
        perror("malloc");
        fclose(file);
        return 1;
    }

    int ch;
    size_t j = 0;
    while ((ch = fgetc(file)) != EOF)
    {
        if (ch != ' ')
        {
            cleaned[j++] = (char)ch;
        }
    }
    cleaned[j] = '\0';

    fclose(file);

    file = fopen("text1.txt", "w");
    if (file == NULL)
    {
        perror("Error in write 2");
        free(cleaned);
        return 1;
    }

    fputs(cleaned, file);
    fclose(file);
    free(cleaned);

    return 0;
}