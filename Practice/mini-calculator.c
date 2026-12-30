#include <stdio.h>

int main() {
    int number1, number2;
    char operator;
    int result = 0;

    printf("Enter Number 1 : ");
    scanf("%d", &number1);

    printf("Enter Number 2 : ");
    scanf("%d", &number2);
    printf("\n");
    printf("Accepted Operators : +, -, %%, /, *\n");
    printf("\n");
    printf("Enter Operator : ");
    scanf(" %c", &operator);
    printf("\n");

    switch (operator) {
        case '+' :
            result = number1 + number2;
            break;
        case '-' :
            result = number1 - number2;
            break;
        case '*' :
            result = number1 * number2;
            break;
        case '/' :
            while(number2 == 0) {
            printf("Number Can't be divide by 0, \n Enter Another Second Number : ");
            scanf("%d", &number2);
                }
            result = number1 / number2;
            break;
        case '%' : 
            while(number2 == 0) {
            printf("Number Can't be divide by 0, \n Enter Another Second Number : ");
            scanf("%d", &number2);
                }
            result = number1 % number2;
            break; 
        default:
                printf("Invalid Operator ! \n");
                return 1;
     }
    printf("Answer : %d", result);
    return 0;
}