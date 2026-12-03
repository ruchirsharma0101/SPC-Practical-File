#include <stdio.h>

#define EMP_COUNT 5
#define NAME_LEN 50
#define SKILLS_COUNT 3
#define SKILL_LEN 25

struct Employee {
    int id;
    char name[NAME_LEN];
    float salary;
    // Array inside the structure to hold multiple skills/departments
    char skills[SKILLS_COUNT][SKILL_LEN];
};

int main(void) {
    // Array of structures for 5 employees
    struct Employee employees[EMP_COUNT];

    for (int i = 0; i < EMP_COUNT; i++) {
        printf("\n--- Employee %d ---\n", i + 1);
        printf("ID: ");
        scanf("%d", &employees[i].id);

        printf("Name: ");
        scanf(" %49[^\n]", employees[i].name);

        printf("Salary: ");
        scanf("%f", &employees[i].salary);

        printf("Enter %d skills:\n", SKILLS_COUNT);
        for (int s = 0; s < SKILLS_COUNT; s++) {
            printf("  Skill %d: ", s + 1);
            scanf(" %24[^\n]", employees[i].skills[s]);
        }
    }

    printf("\n--- Employee Details ---\n");
    for (int i = 0; i < EMP_COUNT; i++) {
        printf("ID: %d | Name: %s | Salary: %.2f\n",
               employees[i].id, employees[i].name, employees[i].salary);
        printf("  Skills: ");
        for (int s = 0; s < SKILLS_COUNT; s++) {
            printf("%s", employees[i].skills[s]);
            if (s < SKILLS_COUNT - 1) {
                printf(", ");
            }
        }
        printf("\n");
    }

    return 0;
}