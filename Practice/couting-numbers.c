#include <stdio.h>

void whileLoop(int loopInput) {
    int i = 1;

    while (i <= loopInput) {
        printf("%d\n", i);
        i++;
} }
void dowhileLoop(int whileloopinpt) {
    int i = 1;
    do {
        printf("%d\n", i);
        i++;
    } while (whileloopinpt >= i);
    
}

int main() {
    int userInput;
    printf("Enter the Number : ");
    scanf("%d", &userInput);
    while (userInput <= 0) {
        printf("Number Should be Positive, Enter Valid Number : ");
        scanf("%d", &userInput);
    }
    printf("\n");
    printf("Numbers from 1 to %d is : \n", userInput);
    whileLoop(userInput);
    printf("\n");
    printf("Using do-while loop");
    printf("\n");
    printf("Numbers from 1 to %d is : \n", userInput);
    printf("\n");
    dowhileLoop(userInput);

}
