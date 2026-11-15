#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    // Seed the random number generator with current time
    srand(time(NULL));

    // Generate a random number between 1 and 100
    int randomNumber = (rand() % 100) + 1;
    int numberofGuess =0;
    int guessed ;

    do {
        printf("guess the number :");
        scanf("%d", &guessed);
        
        if (guessed>randomNumber)
        {
           printf("Lower number please \n");
        }
        else if (guessed<randomNumber)
        {
           printf("Higher number please \n");
        }
        else
        {
           printf("congrats! \n");
        }
        
        numberofGuess++;
    } while (guessed != randomNumber);

     printf("you guessed the number in %d guesses.",numberofGuess);

    return 0;
}
