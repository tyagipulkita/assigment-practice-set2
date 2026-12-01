// Question 7: Total Marks and Percentage
#include <stdio.h>

int main(void) {
    int marks1, marks2, marks3, marks4, marks5;
    int total;
    float percentage;

    printf("Enter marks in five subjects (each out of 100):\n");
    scanf("%d%d%d%d%d", &marks1, &marks2, &marks3, &marks4, &marks5);

    total = marks1 + marks2 + marks3 + marks4 + marks5;
    percentage = total / 5.0f;

    printf("Total Marks = %d / 500\n", total);
    printf("Percentage = %.2f%%\n", percentage);
    return 0;
}
