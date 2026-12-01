// Question 2: Accept and Display User Details
#include <stdio.h>

int main(void) {
    int age;
    float height;
    char grade;

    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter height (in meters): ");
    scanf("%f", &height);
    printf("Enter grade: ");
    scanf(" %c", &grade);

    printf("\n--- Entered Details ---\n");
    printf("Age: %d years\n", age);
    printf("Height: %.2f meters\n", height);
    printf("Grade: %c\n", grade);
    return 0;
}
