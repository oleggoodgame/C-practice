#include <stdio.h>
#include <string.h>
int main()
{
    char name[50] = "";
    int chemistry_point = 0;
    int math_point = 0;
    int physic_point = 0;

    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);
    name[strlen(name) - 1] = '\0';

    printf("Enter your chemisty ball: ");
    scanf("%d", &chemistry_point);

    printf("Enter your math ball: ");
    scanf("%d", &math_point);

    printf("Enter your physic ball: ");
    scanf("%d", &physic_point);
    double avarage = (chemistry_point + math_point + physic_point) / 3.0;
    printf("Your name %s, and your avarage %.2f", name, avarage);

    return 0;
}