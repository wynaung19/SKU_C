#include <stdio.h>

int main() {
    int choice;

    printf("Menu:\n");
    printf("1. Water\n2. Coke\n3. Coffee\n");
    printf("Enter your choice (1-3): ");
    scanf("%d", &choice);

    switch (choice) {
    case 1:
        printf("You selected Water.\n");
        break;
    case 2:
        printf("You selected Coke.\n");
        break;
    case 3:
        printf("You selected Coffee.\n");
        break;
    default:
        printf("Invalid selection.\n");
    }

    return 0;
}