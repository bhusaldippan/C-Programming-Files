#include <stdio.h>
#include <math.h>
int main() {
    int userInput, power = 0, result = 0, orginal_number, rem;

    printf("Enter the Number : ");
    scanf("%d", &userInput);
    if (userInput < 0) {
        printf("Number should be greater or equal to Zero");
        return 1;
    }
    orginal_number = userInput;
    int result_comp = orginal_number;
    if (userInput == 0) {
        power = 1;
    } else {
        while (userInput != 0) {
            userInput /= 10;
            power++;
        }
    }

    while (orginal_number != 0)
    {
        rem = orginal_number % 10;

        result += pow(rem, power);
        orginal_number /= 10;
    }
    
    if (result_comp != result) {
        printf("Entered Number is not An Armstrong number . %d", result_comp);
    } else {
        printf("Entered Number is An Armstrong number : %d", result);
    }
    return 0;
}