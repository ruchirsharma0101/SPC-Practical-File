#include <stdio.h>

int main(void) {
    // Character and integer types with modifiers
    char c = 'A';
    unsigned char uc = 200;
    short int si = -1200;
    unsigned short int usi = 45000;
    int i = -25000;
    unsigned int ui = 4000000000U;
    long int li = 100000L;
    long long int lli = 9000000000000LL;

    // Floating-point types
    float f = 12.5f;
    double d = 99.75;
    long double ld = 123.456L;

    // Print values and sizes in bytes
    printf("--- Data Types & Type Modifiers ---\n");
    printf("char: %c | sizeof(char): %zu byte(s)\n", c, sizeof(c));
    printf("unsigned char: %u | sizeof(unsigned char): %zu byte(s)\n", uc, sizeof(uc));
    printf("short int: %hd | sizeof(short int): %zu byte(s)\n", si, sizeof(si));
    printf("unsigned short int: %hu | sizeof(unsigned short int): %zu byte(s)\n", usi, sizeof(usi));
    printf("int: %d | sizeof(int): %zu byte(s)\n", i, sizeof(i));
    printf("unsigned int: %u | sizeof(unsigned int): %zu byte(s)\n", ui, sizeof(ui));
    printf("long int: %ld | sizeof(long int): %zu byte(s)\n", li, sizeof(li));
    printf("long long int: %lld | sizeof(long long int): %zu byte(s)\n", lli, sizeof(lli));
    printf("float: %.2f | sizeof(float): %zu byte(s)\n", f, sizeof(f));
    printf("double: %.2lf | sizeof(double): %zu byte(s)\n", d, sizeof(d));
    printf("long double: %.3Lf | sizeof(long double): %zu byte(s)\n", ld, sizeof(ld));

    int a = 15, b = 4;
    double x = 15.0, y = 4.0;

    // Integer arithmetic (note: integer division truncates decimals)
    printf("\n--- Sample Arithmetic Operations ---\n");
    printf("a = %d, b = %d\n", a, b);
    printf("Addition (a + b) = %d\n", a + b);
    printf("Subtraction (a - b) = %d\n", a - b);
    printf("Multiplication (a * b) = %d\n", a * b);
    printf("Integer Division (a / b) = %d\n", a / b);
    printf("Modulo (a %% b) = %d\n", a % b);

    // Floating-point and mixed arithmetic
    printf("\nx = %.1lf, y = %.1lf\n", x, y);
    printf("Floating-Point Division (x / y) = %.2lf\n", x / y);
    printf("Mixed Arithmetic (a + x) = %.2lf\n", a + x);

    return 0;
}