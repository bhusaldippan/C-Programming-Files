#include <stdio.h>

int main() {
    int userInput; int digit = 0;
    printf("Enter the Number : ");
    scanf("%d", &userInput);
    while (userInput <= 0)
    {
        printf("Enter the Valid Number (Number ≥ 1) : ");
        scanf("%d", &userInput);
    }

    while (userInput > 0)
    {
        userInput /= 10;
        digit += 1;
    }
    printf("Total Digits : %d", digit);
    
   return 0; 
}