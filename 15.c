#include <stdio.h>
int main() {
    char op;
    double a, b;
    printf("Enter expression (e.g. 12 + 5): ");
    scanf("%lf %c %lf", &a, &op, &b);
    switch (op) {
        case '+': printf("%.2f\n", a + b); break;
        case '-': printf("%.2f\n", a - b); break;
        case '*': printf("%.2f\n", a * b); break;
        case '/':
            if (b != 0)
                printf("%.2f\n", a / b);
            else
                printf("Division by zero is not allowed\n");
            break;
        default:
            printf("Invalid operator\n");
    }
    return 0;
}