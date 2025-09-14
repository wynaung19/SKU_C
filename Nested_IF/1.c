#include <stdio.h>

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    if (num > 0) {
        printf("%d is positive.\n", num);
        if (num % 2 == 0) {
            printf("It is also even.\n");
        } else {
            printf("It is also odd.\n");
        }
    } else {
        if (num == 0) {
            printf("The number is zero.\n");
        } else {
            printf("%d is negative.\n", num);
        }
    }
    return 0;
}