#include <stdio.h>

int main() {
    int number, temp, digit_count = 0, armstrong_sum = 0;

    // Read input number
    printf("Enter an integer: ");
    scanf("%d", &number);

    if (number < 0) {
        printf("%d is not an Armstrong number.\n", number);
        return 0;
    }

    // Count total digits using a for loop
    for (temp = number; temp != 0; temp /= 10) {
        digit_count++;
    }

    // Sum each digit raised to digit_count power
    for (temp = number; temp != 0; temp /= 10) {
        int digit = temp % 10;
        int power_val = 1;

        for (int i = 0; i < digit_count; i++) {
            power_val *= digit;
        }

        armstrong_sum += power_val;
    }

    // Check result
    if (armstrong_sum == number) {
        printf("%d is an Armstrong number.\n", number);
    } else {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;
}