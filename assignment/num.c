#include <stdio.h>

int main(){
    long long int userInput;
    int largest = 0;
    int smallest = 9;
    int output;

    printf("Enter the number : ");
    scanf("%lld", &userInput);
    
    if (userInput < 0) {
        userInput = -userInput;
    }

    do
    {
        output = userInput % 10;

        if (output > largest) {
            largest = output;
        }
        if (output < smallest) {
            smallest = output;
        }

        userInput = userInput / 10; 

    } while (userInput > 0); 

    printf("Largest digit: %d\n", largest);
    printf("Smallest digit: %d\n", smallest);

    return 0;
}
