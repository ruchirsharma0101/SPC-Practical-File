#include <stdio.h>

int main(void) {
    int size = 6;

    // Print row * col for a 6x6 grid
    for (int row = 1; row <= size; row++) {
        for (int col = 1; col <= size; col++) {
            printf("%-4d", row * col);
        }
        printf("\n");
    }

    return 0;
}