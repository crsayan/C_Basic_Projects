#include <stdio.h>

int main() {
    float num1, num2;
    char op;

    printf("Enter an expression (example: 5 + 3): ");
    scanf("%f %c %f", &num1, &op, &num2);

    if (op == '+')
        printf("Result = %.2f\n", num1 + num2);
    else if (op == '-')
        printf("Result = %.2f\n", num1 - num2);
    else if (op == '*')
        printf("Result = %.2f\n", num1 * num2);
    else if (op == '/') {
        if (num2 != 0)
            printf("Result = %.2f\n", num1 / num2);
        else
            printf("Error! Division by zero.\n");
    }
    else
        printf("Invalid operator!\n");

    return 0;
}
