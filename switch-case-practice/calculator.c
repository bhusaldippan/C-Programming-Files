#include <stdio.h>
#include <math.h>

void main() {
    double num1, num2;
    char operator;
    
    printf("Enter First Number :        ");
    scanf("%lf", &num1);

    printf("Enter Second Number :        ");
    scanf("%lf", &num2);

    printf("Enter Operator (+, -, *, /, %%): ");
    scanf(" %c", &operator);

    switch (operator)
    {
    case '+' : {
        double add = num1 + num2;
        printf("The Add of %.2lf and %.2lf is %.4lf", num1, num2, add);
        break; }
    case '-' : {
        double sub = num1 - num2;
        printf("The Subtraction of %.2lf and %.2lf is %.4lf", num1, num2, sub);
        break; }
    case '*' : {
        double multiply = num1 * num2;
        printf("The Multiplication of %.2lf and %.2lf is %.4lf", num1, num2, multiply);
        break; }
    case '/' : {
        if (num2 != 0) {
            double divide = num1 / num2;
            printf("The division of %.2f from %.2f is %.4f", num1, num2, divide);
        } else {
            printf("Error: Cannot divide by zero!");
        }
        break; }
    case '%' : {
        double exponent = fmod(num1, num2);
        printf("The Reminder of %.2f and %.2f is %.4f: ", num1, num2, exponent);
        break; }

    default:
        printf("Invalid operator!");
        break;
    }
}