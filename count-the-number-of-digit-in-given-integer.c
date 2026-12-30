#include <stdio.h>

void recursive(int userInput) {
    if (userInput > 10) 
        return;
    printf("%d\n", userInput);

    recursive(userInput + 1);
}

void main() {
    int input;
    printf("Enter the Number : ");
    scanf("%d", &input);

    void recursive(int);
    recursive(input);
}