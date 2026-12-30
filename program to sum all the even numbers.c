#include <stdio.h>

int main() {
    int userInput; int sum = 0;
    printf("Enter a Number :  ");
    scanf("%d", &userInput);

    while (userInput <= 0) {
        printf("Enter the Valid Number : ");
        scanf("%d", &userInput);
    }

    for (int i = 2; i <= userInput; i += 2) {
        sum += i;
        printf("%d\n", i);
    }
    printf("Sum : %d", sum);
    return 0;
}