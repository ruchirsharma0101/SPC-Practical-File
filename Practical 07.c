#include <stdio.h>

int main(void) {
    int a = 12, b = 5;

    // Arithmetic operators (+, -, *, /, %)
    printf("--- Arithmetic Operations ---\n");
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    // Relational operators (return 1 for true, 0 for false)
    printf("\n--- Relational Operations ---\n");
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);
    printf("a > b  : %d\n", a > b);
    printf("a < b  : %d\n", a < b);
    printf("a >= b : %d\n", a >= b);
    printf("a <= b : %d\n", a <= b);

    // Logical operators (AND, OR, NOT)
    printf("\n--- Logical Operations ---\n");
    printf("(a > 10 && b < 10) : %d\n", (a > 10 && b < 10));
    printf("(a < 10 || b < 10) : %d\n", (a < 10 || b < 10));
    printf("!(a == b)          : %d\n", !(a == b));

    // Compound assignment operators
    printf("\n--- Assignment Operations ---\n");
    int temp = a;
    printf("Initial temp = %d\n", temp);
    temp += 5;
    printf("temp += 5  -> %d\n", temp);
    temp -= 3;
    printf("temp -= 3  -> %d\n", temp);
    temp *= 2;
    printf("temp *= 2  -> %d\n", temp);
    temp /= 4;
    printf("temp /= 4  -> %d\n", temp);
    temp %= 4;
    printf("temp %%= 4  -> %d\n", temp);

    // Post vs. pre increment and decrement
    printf("\n--- Increment / Decrement Operations ---\n");
    int x = 10;
    printf("Start x = %d\n", x);
    printf("Post-increment (x++) : %d\n", x++);
    printf("After x++, x is      : %d\n", x);
    printf("Pre-increment (++x)  : %d\n", ++x);
    printf("Post-decrement (x--) : %d\n", x--);
    printf("After x--, x is      : %d\n", x);
    printf("Pre-decrement (--x)  : %d\n", --x);

    // Bitwise operators on integer bits
    printf("\n--- Bitwise Operations ---\n");
    printf("a & b  = %d\n", a & b);
    printf("a | b  = %d\n", a | b);
    printf("a ^ b  = %d\n", a ^ b);
    printf("~a     = %d\n", ~a);
    printf("a << 1 = %d\n", a << 1);
    printf("a >> 1 = %d\n", a >> 1);

    return 0;
}