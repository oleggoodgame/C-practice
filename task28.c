#include <stdio.h>
#include <string.h>

void createAndWriteFile(char *filename, char *text)
{
    FILE *file = fopen(filename, "w+");

    if (file == NULL)
    {
        return;
    }
    size_t len = strlen(text);
    if (fwrite(text, 1, len, file) != len)
    {
        perror("write");
        fclose(file);
        return;
    }
    fclose(file);
}

void readFile(char *filename)
{
    FILE *file = fopen(filename, "r");

    if (file != NULL)
    {
        while (!feof(file))
        {
            char c = fgetc(file);
            printf("%c", c);
        }
        fclose(file);
    }
}

void appendToFile(char *filename, char *text)
{
    FILE *file = fopen(filename, "a");
    if (file == NULL)
    {
        return;
    }
    size_t len = strlen(text);
    if (fwrite(text, 1, len, file) != len)
    {
        perror("write");
    }
    fclose(file);
}

void modifyLineInFile(char *filename, int line, char *text) // це не добре
{
    FILE *file = fopen(filename, "w");
    if (file != NULL)
    {
        while (!feof(file))
        {
            fgetc(file);
            if (ftell(file) == line)
            {
                fwrite(text, strlen(text), 1, file);
            }
        }
        fclose(file);
    }
}

void modifyLineInFile2(const char *filename, int line, const char *text)
{
    FILE *in = fopen(filename, "r");
    if (in == NULL)
    {
        perror("open");
        return;
    }

    FILE *out = fopen("temp.txt", "w");
    if (out == NULL)
    {
        perror("open temp");
        fclose(in);
        return;
    }

    char buffer[1000];
    int current = 1;
    while (fgets(buffer, sizeof(buffer), in) != NULL)
    {
        if (current == line)
            fputs(text, out);
        else
            fputs(buffer, out);
        current++;
    }

    fclose(in);
    fclose(out);

    remove(filename);
    rename("temp.txt", filename);
}

int main()
{
    char *filename = "text5.txt";

    createAndWriteFile(filename, "First string line \n");
    readFile(filename);

    appendToFile(filename, "THIRD INFORMATION STRING\n");
    readFile(filename);

    modifyLineInFile2(filename, 2, "Changed line\n");
    readFile(filename);

    return 0;
}