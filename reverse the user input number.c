#include <stdio.h>

int main() {
    int userInput; int reminder; int reversed = 0;

    printf("Enter the Number : ");
    scanf("%d", &userInput);

    while (userInput <= 0)
    {
        printf("Enter the Vaild Number : ");
        scanf("%d", &userInput);
    }
    int orginal = userInput;
    while (userInput > 0)
    {
        reminder = userInput % 10;

        reversed = reversed * 10 + reminder;
        userInput /= 10; 
    }
    
    printf("Reversed Number of %d is %d", orginal, reversed);
    return 0;
}