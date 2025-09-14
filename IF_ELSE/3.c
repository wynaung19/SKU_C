#include <stdio.h>

int main() {
    char op;
    int a, b;
    printf("Enter operator (+, -, *, /): ");
    scanf("%c", &op);
    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    if (op == '+') {
        printf("Result: %d\n", a + b);
    }
    else if (op == '-') {
        printf("Result: %d\n", a - b);
    }
    else if (op == '*') {
        printf("Result: %d\n", a * b);
    }
    else if (op == '/') {
        if (b != 0)
            printf("Result: %d\n", a / b);
        else
            printf("Cannot divide by zero!\n");
    }
    else {
        printf("Invalid operator.\n");
    }

    return 0;
}