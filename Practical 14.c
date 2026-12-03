#include <stdio.h>

int main() {
    int terms, first = 0, second = 1, next_term;

    // Read number of terms to display
    printf("Enter number of terms: ");
    scanf("%d", &terms);

    if (terms <= 0) {
        printf("Please enter a positive number of terms.\n");
        return 0;
    }

    printf("Fibonacci series: ");

    // Generate terms one by one
    for (int i = 1; i <= terms; i++) {
        if (i == 1) {
            printf("%d", first);
        } else if (i == 2) {
            printf(", %d", second);
        } else {
            next_term = first + second;
            printf(", %d", next_term);
            first = second;
            second = next_term;
        }
    }

    printf("\n");
    return 0;
}