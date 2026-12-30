#include <stdio.h>

float area(float radius) {
    float pi =  3.14;
    float output = 2 * pi * radius;
    return output;
}

int main() {
    float userInput, result;

    printf("Enter the Radius : ");
    scanf("%f", &userInput);
    result = area(userInput);
    printf("Area of Circle of Radius %f is %f", userInput, result);
    return 0;
}