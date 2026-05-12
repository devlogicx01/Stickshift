#include <stdio.h>
#include <stdlib.h>
#include <windows.h>

int Sticks = 21, Choice, C_Choice, Flag = 1;
char Cflag = 'q';

void Computer_Choice();
void Again();
void End();

void Computer_Choice()
{
    C_Choice = 5 - Choice;
    printf("Computer's Choice: %d\n\n", C_Choice);
    Sticks -= Choice + C_Choice;
}

void Again()
{
    scanf(" %c", &Cflag);
    if (Cflag == 'y')
        Flag = 1;
    else if (Cflag == 'n')
        Flag = 0;
    else
    {
        printf("\nWrong Input of choice\n");
        printf("heheWant to play again (y/n): ");
        Again();
    }
}

void End()
{
    printf("\nThanks for playing Stickshift\n");
    printf("Game Ended");
    Sleep(2000);
    exit(0);
}

int main()
{
    printf("Welcome to Stickshift\n");
    printf("\nRules:\n");
    printf("1. There are 21 sticks.\n");
    printf("2. The computer asks the player to pick 1, 2, 3, or 4 sticks.\n");
    printf("3. After the person picks, the computer does its picking.\n");
    printf("4. Whoever is forced to pick up the last stick loses the game.\n");

    while (Flag)
    {
        Choice = 0, C_Choice = 0, Cflag = 'q';

        if (Sticks == 1)
        {
            printf("\nSticks left: %d\n", Sticks);
            printf("\nYou lost\n");
            printf("GAME OVER\n");
            printf("\nWant to play another game (y/n): ");
            Sticks = 21;
            Again();
            if (Flag == 0)
                End();
        }

        printf("\nSticks left: %d\n", Sticks);
        printf("Enter your choice: ");

        if (scanf("%d", &Choice) == 1)
        {
            if (Choice >= 1 && Choice <= 4)
                Computer_Choice();
            else
            {
                printf("\naWrong Input of choice\n");
                printf("Want to play again (y/n): ");
                Again();
                Sticks=21;
                if (Flag == 0)
                    End();
            }
        }
        else
        {
            printf("\nInvalid Input\n");
            printf("Game Ended");
            Sleep(2000);
            exit(0);
        }
    }
    return 0;
}
