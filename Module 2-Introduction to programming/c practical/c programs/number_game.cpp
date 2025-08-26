//Program for number guessing game
#include <stdio.h>
#include <stdlib.h> // For rand() and srand()
#include <time.h>   // For time()

int main() 
{
    int secret_number;
    int guess;
    int attempts = 0;
    int max_attempts= 7; // Set a limit on guesses

    // Seed the random number generator using the current time
    srand(time(NULL));
    
    // Generate a random number between 1 and 100
    secret_number = (rand() % 100) + 1;

    printf("Welcome to the Number Guessing Game!\n");
    printf("I have thought of a number between 1 and 100.\n");
    printf("You have %d attempts to guess it.\n\n", max_attempts);
    
    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess < secret_number) {
            printf("Too low! Try again.\n");
        } else if (guess > secret_number) {
            printf("Too high! Try again.\n");
        } else {
            printf("Congratulations! You guessed the number %d in %d attempts.\n", secret_number, attempts);
            break; // Exit the loop if the guess is correct
        }

        if (attempts == max_attempts && guess != secret_number) {
            printf("\nYou've run out of attempts! The secret number was %d.\n", secret_number);
        }

    } while (guess != secret_number && attempts < max_attempts);

    return 0;
}
