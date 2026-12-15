#include <stdio.h>
 
int main() {
    char op;
    int num1, num2;
 
    printf("Enter an operator (+, -, *, /, %%): ");
    scanf(" %c", &op);
 
    printf("Enter two integers: ");
    scanf("%d %d", &num1, &num2);
 
    switch (op) {
        case '+':
            printf("Result: %d + %d = %d\\n", num1, num2, num1 + num2);
            break;
        case '-':
            printf("Result: %d - %d = %d\\n", num1, num2, num1 - num2);
            break;
        case '*':
            printf("Result: %d * %d = %d\\n", num1, num2, num1 * num2);
            break;
        case '/':
            if (num2 != 0)
                printf("Result: %d / %d = %.2f\\n", num1, num2, (float)num1 / num2);
            else
                printf("Error: Division by zero is not allowed.\\n");
            break;
        case '%':
            if (num2 != 0)
                printf("Result: %d %% %d = %d\\n", num1, num2, num1 % num2);
            else
                printf("Error: Modulo by zero is not allowed.\\n");
            break;
        default:
            printf("Error: Invalid operator entered.\\n");
    }
 
    return 0;
}
