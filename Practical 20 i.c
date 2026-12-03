#include <stdio.h>

// Calculate factorial of a non-negative integer
long long factorial(int num) {
    long long result = 1;
    for (int i = 2; i <= num; i++) {
        result *= i;
    }
    return result;
}

int main(void) {
    int num;

    printf("Enter a non-negative integer: ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Factorial is not defined for negative numbers.\n");
        return 0;
    }

    printf("Factorial of %d = %lld\n", num, factorial(num));
    return 0;
}