#include <stdio.h>

int main(){
    float a,b;
    char operator;
    
    printf("Enter First Number : ");
    scanf("%f", &a);
    
    printf("Enter Second Number : ");
    scanf("%f", &b);

    printf("Enter Operator :  ");
    scanf(" %c", &operator);

    if (operator == '+'){
        printf("%f + %f = %.2f", a,b, a + b);
    } else if (operator == '-')
    {
       printf("%f - %f = %.2f", a,b, a - b);
    } else if(operator == '*'){
        printf("%f * %f = %.2f", a,b, a * b);
    } else if(operator == '/') {
        printf("%f / %f = %.2f", a,b, a / b);
    } else if(operator == '%') {
        printf("%f %% %f = %d", a,b, (int)a % (int)b);
    } else{
        printf("Invalid Operator Detected !");
    }
    return 0;
}
