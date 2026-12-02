#include <stdio.h>
#include <stdlib.h>

char *strcatNewStr(char *str1, char *str2)
{
    char *newStr;
    int i = 0;
    while (str1[i] != '\0')
    {
        newStr[i] = str1[i];
        i++;
    }
    int j = 0;
    while (str2[i] != '\0')
    {
        newStr[i] = str2[j];
        i++;
        j++;
    }
    i++;
    newStr[i]='\0';
    return newStr;
}

void strcat(char *str1, char *str2)
{
    // char *newStr;
    int i = 0;
    while (str1[i] != '\0')
    {
        // newStr[i] = str1[i];
        i++;
    }
    int j = 0;
    while (str2[i] != '\0')
    {
        str1[i] = str2[j];
        i++;
        j++;
    }
    i++;
    str1[i]='\0';
}

int main()
{
    char str1[20] = "Hello ";
    char str2[] = "World!";
    
    strcat(str1, str2);
    printf("%s", str1);
    return 0;
}