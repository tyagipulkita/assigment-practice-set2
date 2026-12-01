// Question 10: Industry-Style Invoice Calculator
#include <stdio.h>

int main(void) {
    int product_id, quantity;
    float price, discount_percent;
    float subtotal, discount_amount, final_amount;

    printf("Enter product ID: ");
    scanf("%d", &product_id);
    printf("Enter product price: ");
    scanf("%f", &price);
    printf("Enter quantity: ");
    scanf("%d", &quantity);
    printf("Enter discount percentage: ");
    scanf("%f", &discount_percent);

    subtotal = price * quantity;
    discount_amount = subtotal * discount_percent / 100.0f;
    final_amount = subtotal - discount_amount;

    printf("\n========== INVOICE ==========\n");
    printf("Product ID: %d\n", product_id);
    printf("Subtotal: %.2f\n", subtotal);
    printf("Discount Amount: %.2f\n", discount_amount);
    printf("Final Payable Amount: %.2f\n", final_amount);
    printf("=============================\n");
    return 0;
}
