#include <stdio.h>
#include <stdlib.h>

int main() {
    int guess, secret, attempts = 0;

    secret = rand() % 101;

    printf("Welcome to the Number Guessing Game!\n");
    printf("Try to guess the number between 0 and 100.\n");

    do {
        printf("Enter your guess: ");
        scanf("%d", &guess);
        attempts++;

        if (guess < secret) {
            printf("Too low! Try a higher number.\n");
        }
        else if (guess > secret) {
            printf("Too high! Try a lower number.\n");
        }

    } while (guess != secret);

    printf("Correct! You guessed the number in %d attempt(s).\n", attempts);

    return 0;
}