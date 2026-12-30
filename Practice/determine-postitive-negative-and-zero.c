#include <stdio.h>

int main() {
    int userInput;
    
    printf("Enter the Number : ");
    scanf("%d", &userInput);

   if (userInput % 2 == 0) {
        printf("%d is an Even Number.", userInput);
    } else if (userInput %2 != 0) {
        printf("%d is an Odd number,", userInput);
    } else {
        printf("Enter Valid Number.\n");
    }
    
    if (userInput > 0) {
        printf("%d is +ve", userInput);
    } else if (userInput < 0) {
        printf("%d is Negative", userInput);
    } else {
        printf("%d is Zero", userInput);
    }
    return 0;
}