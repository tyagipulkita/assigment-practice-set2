// Question 1: Display Student Information
#include <stdio.h>

int main(void) {
    const long long student_id = 260186;
    int age;
    float percentage;
    char grade;

    printf("Student ID: 26CSU186\n");
    printf("Enter age: ");
    scanf("%d", &age);
    printf("Enter percentage: ");
    scanf("%f", &percentage);
    printf("Enter grade: ");
    scanf(" %c", &grade);

    printf("\n--- Student Details ---\n");
    printf("Student ID: 26CSU186\n");
    printf("Age: %d\n", age);
    printf("Percentage: %.2f%%\n", percentage);
    printf("Grade: %c\n", grade);
    return 0;
}
