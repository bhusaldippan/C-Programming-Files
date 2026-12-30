#include <stdio.h>
#include <ctype.h>

int main() {
    char userInput;
    const char consonants[] = {
        'b', 'c', 'd', 'f', 'g', 'h', 'j', 'k', 'l', 'm', 
        'n', 'p', 'q', 'r', 's', 't', 'v', 'w', 'x', 'y', 'z'
    };
    int size = sizeof(consonants) / sizeof(consonants[0]);

    printf("Ennter your letter (enter only 1 letter A to Z) : ");
    scanf("%c", &userInput);

    if (isupper((unsigned char)userInput)) {
        userInput = tolower((unsigned char)userInput);
    }
    int isConstant = 0;
    for (int i = 0 ; i < size; i++) {
        if (consonants[i] == userInput) {
            isConstant = 1;
            break;
        }
    }
    if (isConstant == 1)
    {
        printf("%c is Constant", userInput);
    } else {
        printf("%c is Vowel.", userInput);
    }
    return 0;
}