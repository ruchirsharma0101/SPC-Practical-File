#include <stdio.h>

int main(void) {
    int a, b, c, d;
    float e;
    char f;

    // Find maximum of three numbers using ternary operator
    printf("Enter any 3 numbers: ");
    scanf("%i %i %i", &a, &b, &c);

    int max = (a > b && a > c) ? a : ((b > c) ? b : c);
    printf("Largest no is %i\n", max);

    // Type casting between int, float, and char
    printf("\nType Casting\n");
    printf("Enter an int, decimal, char: ");
    scanf("%i %f %c", &d, &e, &f);

    printf("float to int: %i\n", (int)e);
    printf("int to char: %c\n", (char)d);
    printf("char to int: %i\n", (int)f);
    printf("int to float: %.2f\n", (float)d);

    return 0;
}