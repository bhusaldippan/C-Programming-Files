#include <stdio.h>

int main() {
    int userInput;

    printf("Enter the Number : ");
    scanf("%d", &userInput);

    (userInput > 0) ? printf("%d is Natural Number.", userInput) : printf("%d is not natural Number", userInput);
}