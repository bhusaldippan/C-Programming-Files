#include <stdio.h>

void main() {
    float principal;
    float rate;
    float time;
    float interest;
    float total_amount;

    printf("Enter principal amount: ");
    scanf("%f", &principal);

    printf("Enter annual interest rate: ");
    scanf("%f", &rate);

    printf("Enter time in years: ");
    scanf("%f", &time);

    interest = (principal * rate * time) / 100;

    printf("Simple Interest: %f\n", interest);

    total_amount = principal + interest;

    printf("Total Amount: %f\n", total_amount);

}