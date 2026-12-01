// Question 3: Simple Bill Calculation
#include <stdio.h>

int main(void) {
    float price, total_bill;
    int quantity;

    printf("Enter price of one item: ");
    scanf("%f", &price);
    printf("Enter quantity purchased: ");
    scanf("%d", &quantity);

    total_bill = price * quantity;
    printf("Total Bill: %.2f\n", total_bill);
    return 0;
}
