/*
 * Project: Number Quest
 * Course: FOCP-I (C Programming)
 * Description: A console-based number guessing game.
 *
 * Before submission:
 * 1. Add all team members' names and details to README.md.
 * 2. Run and test the program on your own computer.
 * 3. Take your own screenshots and place them in screenshots/.
 * 4. Make sure every team member understands the complete code.
 */

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

/* Function declarations */
void displayMenu(void);
void displayInstructions(void);
int selectDifficulty(int *maxNumber, int *maxAttempts);
int generateRandomNumber(int maxNumber);
int calculateScore(int attemptsUsed, int maxAttempts);
void playGame(void);

int main(void)
{
    int choice;
    int playAgain = 1;

    /* Seed the random number generator once */
    srand((unsigned int)time(NULL));

    printf("========================================\n");
    printf("             NUMBER QUEST               \n");
    printf("       Guess the Secret Number!         \n");
    printf("========================================\n");

    while (playAgain == 1)
    {
        displayMenu();

        printf("\nEnter your choice: ");
        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input. Please enter a number.\n");
            while (getchar() != '\n')
            {
                /* Clear invalid input */
            }
            continue;
        }

        switch (choice)
        {
            case 1:
                playGame();
                break;

            case 2:
                displayInstructions();
                break;

            case 3:
                printf("\nThank you for playing Number Quest!\n");
                playAgain = 0;
                break;

            default:
                printf("\nInvalid menu choice. Please select 1, 2, or 3.\n");
        }

        if (playAgain == 1 && choice != 3)
        {
            int again;

            printf("\nReturn to main menu? (1 = Yes, 0 = Exit): ");
            if (scanf("%d", &again) != 1)
            {
                printf("Invalid input. Returning to the main menu.\n");
                while (getchar() != '\n')
                {
                    /* Clear invalid input */
                }
            }
            else if (again == 0)
            {
                playAgain = 0;
            }
        }
    }

    printf("\nGame closed. Goodbye!\n");
    return 0;
}

/* Displays the main menu */
void displayMenu(void)
{
    printf("\n--------------- MAIN MENU --------------\n");
    printf("1. Start Game\n");
    printf("2. How to Play\n");
    printf("3. Exit\n");
    printf("----------------------------------------\n");
}

/* Displays the rules of the game */
void displayInstructions(void)
{
    printf("\n--------------- HOW TO PLAY -------------\n");
    printf("1. Select a difficulty level.\n");
    printf("2. The computer chooses a secret number.\n");
    printf("3. Enter guesses until you find the number.\n");
    printf("4. The game tells you to guess higher or lower.\n");
    printf("5. You have a limited number of attempts.\n");
    printf("-----------------------------------------\n");
}

/*
 * Sets the number range and maximum attempts.
 * Pointers are used so this function can update
 * the variables declared in playGame().
 */
int selectDifficulty(int *maxNumber, int *maxAttempts)
{
    int level;

    printf("\n----------- SELECT DIFFICULTY -----------\n");
    printf("1. Easy   (1 to 50, 10 attempts)\n");
    printf("2. Medium (1 to 100, 7 attempts)\n");
    printf("3. Hard   (1 to 200, 5 attempts)\n");
    printf("-----------------------------------------\n");
    printf("Enter difficulty: ");

    if (scanf("%d", &level) != 1)
    {
        printf("Invalid input. Easy mode selected by default.\n");
        while (getchar() != '\n')
        {
            /* Clear invalid input */
        }
        *maxNumber = 50;
        *maxAttempts = 10;
        return 1;
    }

    switch (level)
    {
        case 1:
            *maxNumber = 50;
            *maxAttempts = 10;
            printf("Easy mode selected!\n");
            break;

        case 2:
            *maxNumber = 100;
            *maxAttempts = 7;
            printf("Medium mode selected!\n");
            break;

        case 3:
            *maxNumber = 200;
            *maxAttempts = 5;
            printf("Hard mode selected!\n");
            break;

        default:
            printf("Invalid level. Easy mode selected by default.\n");
            *maxNumber = 50;
            *maxAttempts = 10;
    }

    return 1;
}

/* Generates a random integer between 1 and maxNumber */
int generateRandomNumber(int maxNumber)
{
    return rand() % maxNumber + 1;
}

/* Calculates score based on attempts used */
int calculateScore(int attemptsUsed, int maxAttempts)
{
    int score;

    score = (maxAttempts - attemptsUsed + 1) * 10;

    if (score < 0)
    {
        score = 0;
    }

    return score;
}

/* Runs one complete round of the guessing game */
void playGame(void)
{
    int maxNumber;
    int maxAttempts;
    int secretNumber;
    int guess;
    int attemptsUsed = 0;
    int won = 0;

    selectDifficulty(&maxNumber, &maxAttempts);
    secretNumber = generateRandomNumber(maxNumber);

    printf("\nI have selected a number between 1 and %d.\n", maxNumber);
    printf("You have %d attempts to guess it.\n", maxAttempts);

    while (attemptsUsed < maxAttempts && won == 0)
    {
        printf("\nAttempt %d of %d", attemptsUsed + 1, maxAttempts);
        printf("\nEnter your guess: ");

        if (scanf("%d", &guess) != 1)
        {
            printf("Invalid input. Please enter a whole number.\n");
            while (getchar() != '\n')
            {
                /* Clear invalid input */
            }
            continue;
        }

        if (guess < 1 || guess > maxNumber)
        {
            printf("Please enter a number between 1 and %d.\n", maxNumber);
            continue;
        }

        attemptsUsed++;

        if (guess == secretNumber)
        {
            won = 1;
            printf("\nCORRECT! You guessed the secret number!\n");
            printf("You found it in %d valid attempt(s).\n", attemptsUsed);
            printf("Your score: %d points\n",
                   calculateScore(attemptsUsed, maxAttempts));
        }
        else if (guess < secretNumber)
        {
            printf("Too low! Try a higher number.\n");
        }
        else
        {
            printf("Too high! Try a lower number.\n");
        }

        printf("Attempts remaining: %d\n", maxAttempts - attemptsUsed);
    }

    if (won == 0)
    {
        printf("\nGame over! You used all your attempts.\n");
        printf("The secret number was: %d\n", secretNumber);
        printf("Your score: 0 points\n");
    }
}
