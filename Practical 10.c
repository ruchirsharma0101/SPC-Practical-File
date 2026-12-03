#include <stdio.h>

int main() {
    float marks;
    char grade;

    // Read marks out of 100
    printf("Marks out of 100- ");
    scanf("%f", &marks);

    // Assign grade using if-else ladder
    if (marks >= 80 && marks <= 100) {
        grade = 'A';
        printf("Grade: %c\n", grade);
    } else if (marks >= 70 && marks < 80) {
        grade = 'B';
        printf("Grade: %c\n", grade);
    } else if (marks >= 50 && marks < 70) {
        grade = 'C';
        printf("Grade: %c\n", grade);
    } else if (marks >= 0 && marks < 50) {
        grade = 'D';
        printf("Grade: %c\n", grade);
    } else {
        printf("Wrong Input\n");
        return 0;
    }

    // Display remark based on grade
    switch (grade) {
        case 'A':
            printf("Very Good! Keep up!\n");
            break;
        case 'B':
            printf("Good work! Maintain and try to improve\n");
            break;
        case 'C':
            printf("Good effort ! Try to find weak spots\n");
            break;
        case 'D':
            printf("More effort required! \n");
            break;
        default:
            printf("Wrong input\n");
            break;
    }

    return 0;
}