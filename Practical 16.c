#include <stdio.h>

int main(void) {
    int rows = 6;

    // Pattern a: left-aligned triangle with spaces between stars
    printf("Pattern a)\n");
    for (int row = 1; row <= rows; row++) {
        for (int star = 1; star <= row; star++) {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern b: right-aligned triangle with spaces between stars
    printf("\nPattern b)\n");
    for (int row = 1; row <= rows; row++) {
        for (int space = 1; space <= rows - row; space++) {
            printf("  ");
        }
        for (int star = 1; star <= row; star++) {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}