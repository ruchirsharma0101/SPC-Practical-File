#include <stdio.h>

int main() {
    int n, current_num = 1, total_sum = 0;

    // Read upper limit n
    printf("Enter a positive integer n: ");
    scanf("%d", &n);

    // Check for valid natural number
    if (n < 1) {
        printf("Please enter a natural number (>= 1).\n");
        return 0;
    }

    // Add numbers from 1 to n
    while (current_num <= n) {
        total_sum += current_num;
        current_num++;
    }

    printf("Sum of first %d natural numbers = %d\n", n, total_sum);
    return 0;
}
