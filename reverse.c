#include <stdio.h>

void main() {
    int digit, userInput;
    int reversedOutput = 0;

    printf("Enter your Number : \t");
    scanf("%d", &userInput);

    while (userInput != 0) {
       digit = userInput % 10;
       reversedOutput = (reversedOutput * 10) + digit;
       userInput /= 10;
    }

    printf("%d", reversedOutput);
    
}