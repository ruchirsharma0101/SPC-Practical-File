#include <stdio.h>

int main() {
    int num;

    printf("Enter an integer: ");
    scanf("%d", &num);

    // Map sign to an integer case for switch
    int sign = (num > 0) - (num < 0);

    switch (sign) {
        case 1:
            printf("%d is positive.\n", num);
            break;
        case -1:
            printf("%d is negative.\n", num);
            break;
        case 0:
        default:
            printf("The number is zero.\n");
            break;
    }

    return 0;
}