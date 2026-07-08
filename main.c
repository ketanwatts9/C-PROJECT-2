#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int player, computer;

    srand(time(0));
    computer = rand() % 3;

    /*
        0 ---> Snake
        1 ---> Water
        2 ---> Gun
    */

    printf("Choose:\n");
    printf("0 for Snake\n");
    printf("1 for Water\n");
    printf("2 for Gun\n");

    scanf("%d", &player);

    printf("\nComputer chose: ");

    if(computer == 0)
        printf("Snake\n");
    else if(computer == 1)
        printf("Water\n");
    else
        printf("Gun\n");

    if (player == computer)
    {
        printf("Draw!\n");
    }
    else if ((player == 0 && computer == 1) ||
             (player == 1 && computer == 2) ||
             (player == 2 && computer == 0))
    {
        printf("Player Wins!\n");
    }
    else if ((player == 0 && computer == 2) ||
             (player == 1 && computer == 0) ||
             (player == 2 && computer == 1))
    {
        printf("Computer Wins!\n");
    }
    else
    {
        printf("Invalid Input!\n");
    }

    return 0;
}