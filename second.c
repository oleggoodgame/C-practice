#include <stdio.h>
#include <time.h>
#include <stdlib.h>

int main()
{
    srand(time(NULL));
    int min = 50;
    int max = 120;
    int radom_num = (rand() % (max - min + 1)) + min;
    printf("Try to guess number. Number is from %d to %d!\n", min, max);
    int user_choice = 0;
    do
    {
        printf("Enter number: ");
        scanf("%d", &user_choice);

        user_choice == radom_num ? printf("Congratualations you guess\n") : user_choice > radom_num ? printf("Number is lower\n")
                                                                                                    : printf("Number is higher\n");
    } while (user_choice != radom_num);
    return 0;
}