#include <stdio.h>

#define MAX_STUDENTS 100

int main(void) {
    int count;
    float marks[MAX_STUDENTS];

    printf("Enter number of students (1-%d): ", MAX_STUDENTS);
    scanf("%d", &count);

    if (count <= 0 || count > MAX_STUDENTS) {
        printf("Invalid student count.\n");
        return 0;
    }

    for (int i = 0; i < count; i++) {
        printf("Enter marks for student %d: ", i + 1);
        scanf("%f", &marks[i]);
    }

    float total = marks[0];
    float highest = marks[0];
    float lowest = marks[0];

    // Compute sum, highest, and lowest marks
    for (int i = 1; i < count; i++) {
        total += marks[i];
        if (marks[i] > highest) {
            highest = marks[i];
        }
        if (marks[i] < lowest) {
            lowest = marks[i];
        }
    }

    float average = total / count;

    printf("\nTotal Marks:   %.2f\n", total);
    printf("Average Marks: %.2f\n", average);
    printf("Highest Marks: %.2f\n", highest);
    printf("Lowest Marks:  %.2f\n", lowest);

    return 0;
}