#include <stdio.h>

int main() {
    int score;

    printf("Enter score : ");
    scanf("%d", &score);

    if (score >= 70) {
        
        if (score >= 80) {
            if (score >= 90) {
                printf("Grade : A\n");
                return;
            }
            else {
                printf("Grade : B\n");
                return;
            }
        }
        printf("Grade : C\n");
    }
    else {
        printf("Grade : F\nYou failed.\n");
    }
    return 0;
}