#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main()
{
    int userChoice, computerChoice;
    int userScore = 0, computerScore = 0;
    char playAgain;

    // Seed random number generator
    srand(time(0));

    do
    {
        printf("\n==============================\n");
        printf("   STONE PAPER SCISSORS GAME\n");
        printf("==============================\n");

        printf("\n1. Stone\n");
        printf("2. Paper\n");
        printf("3. Scissors\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &userChoice);

        // Exit option
        if (userChoice == 4)
        {
            printf("\nThanks for playing!\n");
            break;
        }

        // Validate user choice
        if (userChoice < 1 || userChoice > 3)
        {
            printf("\nInvalid choice! Please enter 1, 2, or 3.\n");
            continue;
        }

        // Computer randomly selects 1, 2, or 3
        computerChoice = (rand() % 3) + 1;

        // Display user's choice
        printf("\nYour choice: ");
        if (userChoice == 1)
            printf("Stone");
        else if (userChoice == 2)
            printf("Paper");
        else
            printf("Scissors");

        // Display computer's choice
        printf("\nComputer's choice: ");
        if (computerChoice == 1)
            printf("Stone");
        else if (computerChoice == 2)
            printf("Paper");
        else
            printf("Scissors");

        // Determine winner
        if (userChoice == computerChoice)
        {
            printf("\n\nResult: Draw!");
        }
        else if ((userChoice == 1 && computerChoice == 3) ||
                 (userChoice == 2 && computerChoice == 1) ||
                 (userChoice == 3 && computerChoice == 2))
        {
            printf("\n\nResult: User Wins!");
            userScore++;
        }
        else
        {
            printf("\n\nResult: Computer Wins!");
            computerScore++;
        }

        // Display scores
        printf("\n------------------------------");
        printf("\nUser Score     : %d", userScore);
        printf("\nComputer Score : %d", computerScore);
        printf("\n------------------------------");

        printf("\n\nDo you want to play another round? (y/n): ");
        scanf(" %c", &playAgain);

    } while (playAgain == 'y' || playAgain == 'Y');

    printf("\n==============================\n");
    printf("        FINAL SCORE\n");
    printf("==============================\n");
    printf("User Score     : %d\n", userScore);
    printf("Computer Score : %d\n", computerScore);

    if (userScore > computerScore)
        printf("Overall Winner: User!\n");
    else if (computerScore > userScore)
        printf("Overall Winner: Computer!\n");
    else
        printf("Overall Result: Draw!\n");

    printf("==============================\n");

    return 0;
}
