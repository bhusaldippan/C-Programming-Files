#include <stdio.h>

int main() {
    int i, userInput;
    int secrectNumber = 11;


    do {
        printf("Enter the Number :");
        scanf("%d", &userInput);
        if (userInput > secrectNumber) {
            printf("You are too Close.. greater\n");
        } else if (userInput < secrectNumber) {
            printf("Your number is less than secrect number\n");
        }
    } while (userInput != secrectNumber);

    printf("%d is the Secrect Number", secrectNumber);

}