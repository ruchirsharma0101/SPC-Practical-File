#include <stdio.h>

// Return 1 if num is prime, 0 otherwise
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
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    if (is_prime(num)) {
        printf("%d is a prime number.\n", num);
    } else {
        printf("%d is not a prime number.\n", num);
    }

    return 0;
}