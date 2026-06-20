#include <stdio.h>
#include <stdlib.h>

#ifdef _WIN32
#include <windows.h>
#else
#include <unistd.h>
#endif

int Sticks = 21, Choice, C_Choice, Flag = 1;
char Cflag = 'q';

void flush_input(void);
int Computer_Choice(void);
int Again(void);
void End(void);

void flush_input(void)
{
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF)
        ;
}

int Computer_Choice(void)
{
    C_Choice = 5 - Choice;

    if (C_Choice < 1)
        C_Choice = 1;

    if (Sticks - Choice - C_Choice < 0)
    {
        C_Choice = Sticks - Choice;
        if (C_Choice < 0)
            C_Choice = 0;
    }

    printf("Computer's Choice: %d\n\n", C_Choice);
    Sticks -= Choice + C_Choice;

    if (Sticks < 0)
    {
        fprintf(stderr, "Error: Sticks count went negative. Resetting game.\n");
        Sticks = 21;
        return -1;
    }

    return 0;
}

int Again(void)
{
    while (1)
    {
        int result = scanf(" %c", &Cflag);
        if (result == EOF)
        {
            fprintf(stderr, "\nError: Unexpected end of input.\n");
            Flag = 0;
            return -1;
        }
        if (result != 1)
        {
            fprintf(stderr, "\nError: Failed to read input.\n");
            flush_input();
            printf("Want to play again (y/n): ");
            continue;
        }

        flush_input();

        if (Cflag == 'y' || Cflag == 'Y')
        {
            Flag = 1;
            return 0;
        }
        else if (Cflag == 'n' || Cflag == 'N')
        {
            Flag = 0;
            return 0;
        }
        else
        {
            printf("\nInvalid choice '%c'. Please enter 'y' or 'n'.\n", Cflag);
            printf("Want to play again (y/n): ");
        }
    }
}

void End(void)
{
    printf("\nThanks for playing Stickshift\n");
    printf("Game Ended\n");
#ifdef _WIN32
    Sleep(2000);
#else
    sleep(2);
#endif
}

int main(void)
{
    printf("Welcome to Stickshift\n");
    printf("\nRules:\n");
    printf("1. There are 21 sticks.\n");
    printf("2. The computer asks the player to pick 1, 2, 3, or 4 sticks.\n");
    printf("3. After the person picks, the computer does its picking.\n");
    printf("4. Whoever is forced to pick up the last stick loses the game.\n");

    while (Flag)
    {
        Choice = 0;
        C_Choice = 0;
        Cflag = 'q';

        if (Sticks == 1)
        {
            printf("\nSticks left: %d\n", Sticks);
            printf("\nYou lost\n");
            printf("GAME OVER\n");
            printf("\nWant to play another game (y/n): ");
            Sticks = 21;
            if (Again() != 0 || Flag == 0)
            {
                End();
                break;
            }
            continue;
        }

        printf("\nSticks left: %d\n", Sticks);
        printf("Enter your choice (1-4): ");

        if (scanf("%d", &Choice) != 1)
        {
            flush_input();
            printf("\nInvalid input. Please enter a number between 1 and 4.\n");
            continue;
        }

        if (Choice < 1 || Choice > 4)
        {
            printf("\nOut of range. You must pick between 1 and 4 sticks.\n");
            continue;
        }

        if (Choice > Sticks - 1)
        {
            printf("\nYou can't pick %d sticks when only %d remain. Try again.\n",
                   Choice, Sticks);
            continue;
        }

        if (Computer_Choice() != 0)
        {
            fprintf(stderr, "An internal error occurred. Restarting game.\n");
            continue;
        }
    }

    return 0;
}
