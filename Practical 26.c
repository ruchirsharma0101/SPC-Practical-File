#include <stdio.h>

#define MAX_STUDENTS 50
#define NAME_LEN 50

struct Student {
    int roll_no;
    char name[NAME_LEN];
    float marks;
};

int main(void) {
    int count;
    struct Student students[MAX_STUDENTS];

    printf("Enter number of students (1-%d): ", MAX_STUDENTS);
    scanf("%d", &count);

    if (count <= 0 || count > MAX_STUDENTS) {
        printf("Invalid number of students.\n");
        return 0;
    }

    for (int i = 0; i < count; i++) {
        printf("\n--- Student %d ---\n", i + 1);
        printf("Roll Number: ");
        scanf("%d", &students[i].roll_no);

        // Leading space skips leftover newline before reading up to newline
        printf("Name: ");
        scanf(" %49[^\n]", students[i].name);

        printf("Marks: ");
        scanf("%f", &students[i].marks);
    }

    printf("\n--- Student Records ---\n");
    for (int i = 0; i < count; i++) {
        printf("Roll No: %d | Name: %s | Marks: %.2f\n",
               students[i].roll_no, students[i].name, students[i].marks);
    }

    return 0;
}