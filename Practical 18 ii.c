#include <stdio.h>

int main(void) {
    int limit, even_sum = 0;

    printf("Enter N: ");
    scanf("%d", &limit);

    // Add every even number from 2 up to limit
    for (int num = 2; num <= limit; num += 2) {
        even_sum += num;
    }

    printf("Sum of even numbers up to %d = %d\n", limit, even_sum);
    return 0;
}