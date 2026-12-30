#include <stdio.h>

int main() {
    long long i;
    int output = 0;
    printf("Enter the Number : \t");
    scanf("%ldd", &i);

    while (i != 0)
    {
        i = i/10;
        output++;
    }
    printf("%lld", output);
    return 0;
}

