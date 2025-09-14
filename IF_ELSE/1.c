#include <stdio.h>

int main() {
    int tmp;

    printf("Enter temperature in Celsius : ");
    scanf("%d", &tmp);

    if (tmp >= 30) {
        printf("It's hot outside.\n");
    }
    else if (tmp >= 20) {
        printf("The weather is warm.\n");
    }
    else if (tmp >= 10) {
        printf("It's a bit cool.\n");
    }
    else {
        printf("It's cold outside.\n");
    }

    return 0;
}