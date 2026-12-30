#include <stdio.h>

int main(){
    float maths,technical,physics,c,gpa;
    char grade;

    printf("Enter Maths Marks : ");
    scanf("%f", &maths);

    printf("Enter Techicial Communication Marks : ");
    scanf("%f", &technical);

    printf("Enter Physics Marks : ");
    scanf("%f", &physics);

    printf("Enter C Marks : ");
    scanf("%f", &c);

    float average = (maths + technical + physics + c) / 4.0;

    if(average >= 90){
        gpa = 4.0;
        grade = 'A'; 
    } else if(average >= 80) {
        gpa = 3.0;
        grade = 'B';
    } else if(average >= 70){
        gpa = 2.0;
        grade = 'C';
    } else if(average >= 60){
        gpa = 1.0;
        grade = 'D';
    } else {
        gpa = 0.0;
        grade = 'F';
    }
    printf("\nYour GPA is %f\n", gpa);
    printf("Your Grade is %c\n", grade);
    printf("Your Average Marks : %f\n", average);
}