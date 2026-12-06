#include <stdio.h>

int areAllLettersIncluded(const char *seq1, int size1, const char *seq2, int size2)
{
    int present[26] = {0};  

    for (int i = 0; i < size2; i++)
        present[seq2[i] - 'a'] = 1;

    for (int i = 0; i < size1; i++)
    {
        if (present[seq1[i] - 'a'] == 0)
            return 0;
    }

    return 1;
}

int main()
{
    char s1[] = {'d', 'o', 'g'};
    char s2[] = {'g', 'o', 'o', 'd'};
    printf("%d\n", areAllLettersIncluded(s1, 3, s2, 4));  

    char s3[] = {'c', 'a', 't'};
    printf("%d\n", areAllLettersIncluded(s1, 3, s3, 3));   

    char s4[] = {'l', 'o', 'l'};
    char s5[] = {'l', 'o', 'r', 'l', 'd'};
    printf("%d\n", areAllLettersIncluded(s4, 3, s5, 5));   

    return 0;
}