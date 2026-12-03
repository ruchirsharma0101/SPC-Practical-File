#include <stdio.h>

// Return 1 if num is prime, otherwise 0
int is_prime(int num) {
    if (num < 2) {
        return 0;
    }
    for (int divisor = 2; divisor * divisor <= num; divisor++) {
        if (num % divisor == 0) {
            return 0;
        }
    }
    return 1;
}

int main(void) {
    int start, end;

    printf("Enter start and end of interval: ");
    scanf("%d %d", &start, &end);

    // Swap if user enters start greater than end
    if (start > end) {
        int temp = start;
        start = end;
        end = temp;
    }

    printf("Prime numbers between %d and %d: ", start, end);
    for (int num = start; num <= end; num++) {
        if (is_prime(num)) {
            printf("%d ", num);
        }
    }
    printf("\n");

    return 0;
}