
#include <stdio.h>

int main() {
    int Maths, Physics, Technical_Communication, C, Digital_Logics;
    float percentage = 0, total = 0;

    printf("Enter Marks Out of 100\n");

    printf("Enter Maths Marks: ");
    scanf("%d", &Maths);

    printf("Enter Physics Marks: ");
    scanf("%d", &Physics);

    printf("Enter Technical Communication Marks: ");
    scanf("%d", &Technical_Communication);

    printf("Enter C Marks: ");
    scanf("%d", &C);

    printf("Enter Digital Logics Marks: ");
    scanf("%d", &Digital_Logics);

    while (
        (Maths > 100 || Maths < 0) ||
        (Physics > 100 || Physics < 0) ||
        (Technical_Communication > 100 || Technical_Communication < 0) ||
        (C > 100 || C < 0) ||
        (Digital_Logics > 100 || Digital_Logics < 0)
    ) {
        printf("\nInvalid Marks! Enter marks between 0 and 100.\n");

        printf("Enter Maths Marks: ");
        scanf("%d", &Maths);

        printf("Enter Physics Marks: ");
        scanf("%d", &Physics);

        printf("Enter Technical Communication Marks: ");
        scanf("%d", &Technical_Communication);

        printf("Enter C Marks: ");
        scanf("%d", &C);

        printf("Enter Digital Logics Marks: ");
        scanf("%d", &Digital_Logics);
    }

    total = Maths + Physics + Technical_Communication + C + Digital_Logics;

    percentage = (total / 500) * 100;

    printf("\nTotal Marks Obtained: %.2f / 500\n", total);
    printf("Percentage Obtained: %.2f%%\n", percentage);

    if (percentage >= 80) {
        printf("Grade A\n");
    } 
    else if (percentage >= 70) {
        printf("Grade B\n");
    } 
    else if (percentage >= 60) {
        printf("Grade C\n");
    } 
    else if (percentage >= 50) {
        printf("Grade D\n");
    } 
    else {
        printf("Fail\n");
    }

    return 0;
}
