#include <stdio.h>

int main() {
    int i;

    for (i = 1; i <= 10; i++) {
        int square = i * i;
        printf("%d,", square);
    }
return 0;
}