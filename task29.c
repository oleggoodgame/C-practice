#include <stdio.h>
#include <stdlib.h>
void reverseBinFile(const char *filename)
{
    FILE *fp = fopen(filename, "rb+");
    if (fp == NULL)
    {
        perror("open");
        return;
    }

    fseek(fp, 0, SEEK_END);
    long size = ftell(fp);
    int len = size / sizeof(int);

    int *array = malloc(size);
    if (array == NULL)
    {
        fclose(fp);
        return;
    }
    rewind(fp);
    fread(array, sizeof(int), len, fp);
    for (int j = 0; j < len / 2; j++)
    {
        int temp = array[j];
        array[j] = array[len - 1 - j];
        array[len - 1 - j] = temp;
    }
    rewind(fp);
    fwrite(array, sizeof(int), len, fp);

    free(array);
    fclose(fp);
}
int main()
{
    FILE *fp = fopen("nums.bin", "wb");
    int data[] = {1, 2, 3, 4, 5};
    fwrite(data, sizeof(int), 5, fp);
    fclose(fp);

    reverseBinFile("nums.bin");

    fp = fopen("nums.bin", "rb");
    int x;
    while (fread(&x, sizeof(int), 1, fp) == 1)
        printf("%d ", x);   // 5 4 3 2 1
    fclose(fp);

    return 0;
}