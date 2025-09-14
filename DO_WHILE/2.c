#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main() {
    int a, b, answer, userAnswer;
    srand(time(0)); 
    a = rand() % 50 + 1;
    b = rand() % 50 + 1;
    answer = a + b;

    do {
        printf("%d + %d = ", a, b);
        scanf("%d", &userAnswer);
        if (userAnswer != answer) {
            printf("Wrong! Try again.\n");
        }
    } while (userAnswer != answer);

    printf("Correct! Good job.\n");

    return 0;
}