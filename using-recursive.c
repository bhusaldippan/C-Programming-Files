#include <stdio.h>

void series(int number) {
    if (number > 10) {
        return;
    }
    printf("%d \n", number);

    series(number + 1);
}

int main() {
    void series(int);
    series(1);
    return 0;
}