#include <stdio.h>

int main() {
    int userInput, i;
    unsigned long long sum = 0;

    printf("Enter the value of 'n' : \t");
    scanf("%d", &userInput);

    for (i = 1; i <= userInput; i++) {
        sum += i * i;
    }
    printf("Sum of squares = %llu \n", sum);

    return 0;
}