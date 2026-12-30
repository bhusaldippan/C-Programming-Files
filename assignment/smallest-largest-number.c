// write the program to find smallest digit and largest digit in given integer number;
#include <stdio.h>
void main() {
    int firstNumber, secondNumber;
    
    printf("Enter First Number  :       ");
    scanf("%d", &firstNumber);

    printf("Enter Second Number :       ");
    scanf("%d", &secondNumber);

    if (firstNumber > secondNumber) {
        printf("%d is greater than %d", firstNumber, secondNumber);
    } else {
        printf("%d is smaller than %d", firstNumber, secondNumber);
    }
}
