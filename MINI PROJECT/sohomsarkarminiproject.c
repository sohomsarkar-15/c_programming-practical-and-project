#include <stdio.h>
int main() {
    int secret=45;    
    int guess;
    int attempts=5;
    int i;
    printf("Number Guessing Game\n");
    printf("Guess the secret number (1 to 100)\n");
    printf("You have %d attempts\n",attempts);
    for (i = 1;i<=attempts;i++) {
        printf("\nAttempt %d: Enter your guess: ",i);
        scanf("%d",&guess);
        if (guess==secret) {
            printf("Correct! congratulations You guessed the number.\n");
            printf("Attempts used: %d\n",i);
            return 0;
        } 
        else if (guess > secret) {
            printf("Too High! Try a smaller number.\n");
        } 
        else {
            printf("Too Low! Try a larger number.\n");
        }
    }
    printf("\nGame Over!\n");
    printf("The secret number was: %d\n",secret);
    return 0;
}