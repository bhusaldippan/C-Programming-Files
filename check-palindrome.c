#include <stdio.h>
int palindrome(int userInput) {
    int reversed = 0, remainder;
    while (userInput > 0) {
        remainder = userInput % 10;                 
        reversed = reversed * 10 + remainder; 
        userInput /= 10;                             
    }
   return reversed; 
}

void main() {
    int number, orginal, output;
    printf("Enter the Number : ");
    scanf("%d", &number);
    orginal = number;
    
    int palindrome(int);
    
    output = palindrome(number);
    
    if (orginal != output) {
        printf("Number is not palindrome : %d", orginal);
    } else {
        printf("Number is palindrome : %d", orginal);
    }
    
}