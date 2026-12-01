// Question 8: Employee Salary Calculation
#include <stdio.h>

int main(void) {
    float basic_salary, allowance, bonus, final_salary;

    printf("Enter basic salary: ");
    scanf("%f", &basic_salary);
    printf("Enter allowance: ");
    scanf("%f", &allowance);
    printf("Enter bonus: ");
    scanf("%f", &bonus);

    final_salary = basic_salary + allowance + bonus;
    printf("Final Salary = %.2f\n", final_salary);
    return 0;
}
