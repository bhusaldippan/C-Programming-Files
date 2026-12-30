#include <stdio.h>

int main() {
    int number1, number2, number3;

    printf("Enter Number one : ");
    scanf("%d", &number1);
    printf("\n");

    printf("Enter Number Second : ");
    scanf("%d", &number2);
    printf("\n");

    printf("Enter Number Third : ");
    scanf("%d", &number3);
    printf("\n");

    if (number1 == number2 && number2 == number3) {
        printf("All the Numbers are Equals");
    } else if ( number1 >= number2 && number1 >= number3) {
                if (number1 == number2 ) {
                    printf("Number 1 and Number 2 Shares Largest Number., That is %d", number1);
                } else if (number1 == number3) {
                    printf("Number 1 and Number 3 Shares Largest Number, That is %d", number1);
                } else {
                    printf("%d is the Largest Number", number1);
                }
    } else if (number2 >= number1 && number2 >= number3) {
                if (number2 == number1) {
                    printf("Number 2 and Number 1 Shares Same Largest Number : %d", number2);
                } else if (number2 == number3) {
                    printf("Number 2 and Number 3 Shares same largest number: %d", number2);
                } else{
                    printf("%d is the Largest Number", number2);
                }
    } else if (number3 >= number1 && number3 >= number2) {
                if (number3 == number1) {
                    printf("Number 3 and Number 1 Shares Same Largest Number : %d", number3);
                } else if (number3 == number2) {
                    printf("Number 3 and Number 2 Shares same largest Number : %d", number3);
                } else {
                    printf("%d is the Largest number", number3);
                }
    }
    return 0;
}