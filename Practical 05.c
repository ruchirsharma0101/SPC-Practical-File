#include <stdio.h>

#define MAX_SCORE 100

int main(void) {
    // Variable declarations and constant
    int item_count = 0;
    float unit_price = 0.0f;
    char grade = 'A';
    double precise_total = 0.0;
    const int base_year = 2026;

    // Take input from user
    printf("Enter an integer (item_count): ");
    scanf("%d", &item_count);

    printf("Enter a float (unit_price): ");
    scanf("%f", &unit_price);

    // Space before %c skips leftover newline/whitespace
    printf("Enter a character (grade): ");
    scanf(" %c", &grade);

    printf("Enter a double (precise_total): ");
    scanf("%lf", &precise_total);

    // Print stored values
    printf("\n--- Values in main ---\n");
    printf("item_count = %d\n", item_count);
    printf("unit_price = %.2f\n", unit_price);
    printf("grade = %c\n", grade);
    printf("precise_total = %.4lf\n", precise_total);
    printf("base_year (const) = %d\n", base_year);
    printf("MAX_SCORE (#define) = %d\n", MAX_SCORE);

    // Inner block to test scope and shadowing
    {
        float unit_price = 99.95f;
        int block_only_var = 42;
        printf("\n--- Inside inner block ---\n");
        printf("Shadowed unit_price = %.2f\n", unit_price);
        printf("block_only_var = %d\n", block_only_var);
    }

    // Back outside the block
    printf("\n--- Back in main after block ---\n");
    printf("unit_price = %.2f\n", unit_price);

    return 0;
}