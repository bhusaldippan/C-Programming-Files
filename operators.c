#include <stdio.h>

void main(){
    int a = 10;

    printf("\n%d\n", a <= 15);
    printf("\n%d\n", a >= 15);
    printf("%d\n", a > 5 && a < 10);
    printf("%d\n", a > 5 || a < 10);
    printf("%d%d\n", a++); // post increment
    printf("%d\n", a--); // post decrement
    printf("%d\n", ++a); // pre increment
    printf("%d\n", --a); // pre decrement
    a == 10 ? printf("A is equal to 10") : printf("A is not equal to 10"); // if condtion
    
    int b[5] = [1,2,3,4,5];
    printf(("%ld"), sizeof(b));
}