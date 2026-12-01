// Question 5: Swap Two Numbers Using a Third Variable
#include <stdio.h>

int main(void) {
    int a, b, temp;

    printf("Enter first number: ");
    scanf("%d", &a);
    printf("Enter second number: ");
    scanf("%d", &b);

    printf("Before swapping: %d %d\n", a, b);
    temp = a;
    a = b;
    b = temp;
    printf("After swapping: %d %d\n", a, b);
    return 0;
}
