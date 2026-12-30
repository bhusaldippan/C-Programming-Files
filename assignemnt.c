#include <stdio.h>

void main(){
    float c, fahrenheit = 0;

    printf("Enter temperature in C\t");
    scanf("%f", &c);
    fahrenheit = c * (9/5) + 32;
    printf("Temperature in F is %f", fahrenheit);
}

// gcc assignemnt.c -o first
//  ./assignemnt.exe         
