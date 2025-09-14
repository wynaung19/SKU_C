#include <stdio.h>

int main() {
    int number;
    int sum = 0;

    printf("Enter numbers to add (enter 0 to stop)\nEnter numder : ");
    scanf("%d", &number);

    while (number != 0) {
        sum += number;
        printf("Enter number: ");
        scanf("%d", &number);
    }
    printf("Total sum is: %d\n", sum);
    return 0;
}