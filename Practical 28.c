#include <stdio.h>

struct Complex {
    float real;
    float imag;
};

int main(void) {
    struct Complex c1, c2, sum;

    // Read first complex number
    printf("Enter first complex number (real imag): ");
    scanf("%f %f", &c1.real, &c1.imag);

    // Read second complex number
    printf("Enter second complex number (real imag): ");
    scanf("%f %f", &c2.real, &c2.imag);

    // Add real and imaginary parts
    sum.real = c1.real + c2.real;
    sum.imag = c1.imag + c2.imag;

    // Print with proper sign for imaginary part
    if (sum.imag >= 0) {
        printf("Sum = %.2f + %.2fi\n", sum.real, sum.imag);
    } else {
        printf("Sum = %.2f - %.2fi\n", sum.real, -sum.imag);
    }

    return 0;
}