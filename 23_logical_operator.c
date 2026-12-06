#include <stdio.h>
int main() {
    int age, existing_loan;
    float salary;
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter monthly salary: ");
    scanf("%f", &salary);
    printf("Existing loan?(1=yes, 0=no): ");
    scanf("%d", &existing_loan);
    if(age >= 21 && age <= 60 && salary >= 25000 && !existing_loan) {
        printf("You are eligible for the loan.\n");
    } else {
        printf("You are not eligible for the loan.\n");
    }
    return 0;
}
