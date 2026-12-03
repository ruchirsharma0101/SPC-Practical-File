#include <stdio.h>

int main(void) {
    int first = 0, second = 1, next_term;

    // Print first 10 Fibonacci terms
    printf("First 10 Fibonacci numbers: ");
    for (int i = 1; i <= 10; i++) {
        printf("%d ", first);
        next_term = first + second;
        first = second;
        second = next_term;
    }
    printf("\n");

    return 0;
}