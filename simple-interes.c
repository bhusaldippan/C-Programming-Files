#include <stdio.h>

float interest(float principle, float time, float rate) {
    float output = (principle * time * rate ) / 100;
    return output;
}
int main() {
    float prin, rte, tim;
    printf("Enter Principle Amount : ");
    scanf("%f", &prin);

    printf("Enter Time Peroid : ");
    scanf("%f", &tim);

    printf("Enter Rate : ");
    scanf("%f", &rte);

    float result = interest(prin, tim, rte);
    printf("Simple Interest of Amount %.3f for Time %.3f with Rate %.2f is : %.3f", prin, tim, rte, result);  
}
