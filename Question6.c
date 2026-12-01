// Question 6: Calculate Quotient and Remainder
#include <stdio.h>

int main(void) {
    int a, b;

    printf("Enter first integer: ");
    scanf("%d", &a);
    printf("Enter second integer: ");
    scanf("%d", &b);

    if (b == 0) {
        printf("Error: Division by zero is not allowed.\n");
        return 1;
    }

    printf("Quotient = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    return 0;
}
