#include <stdio.h>

int main() {
    int number, temp, digit_count = 0, reversed = 0;

    // Read input integer
    printf("Enter an integer: ");
    scanf("%d", &number);

    // Zero has 1 digit and reverses to 0
    if (number == 0) {
        printf("Digits: 1\n");
        printf("Reversed number: 0\n");
        return 0;
    }

    temp = number;

    // Count digits and build reversed number
    while (temp != 0) {
        int digit = temp % 10;
        reversed = reversed * 10 + digit;
        digit_count++;
        temp /= 10;
    }

    printf("Digits: %d\n", digit_count);
    printf("Reversed number: %d\n", reversed);

    return 0;
}