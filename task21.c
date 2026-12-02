#include <stdio.h>

int strcmp(char *str1, char *str2)
{
    int i = 0;
    while (str1[i] != '\0' && str2[i] != '\0' && str1[i] == str2[i])
    {
        i++;
    }
    return str1[i] - str2[i];
}

int main()
{

    char str1[20] = "Helo";
    char str2[] = "World!";

    printf("%d", strcmp(str1, str2));
    return 0;
}