#include <stdio.h>
#include <math.h>

int main() {
    float u, t, a, b, c, p;

    // Take input values
    printf("u=");
    scanf("%f", &u);
    printf("t=");
    scanf("%f", &t);
    printf("a=");
    scanf("%f", &a);
    printf("b=");
    scanf("%f", &b);
    printf("c=");
    scanf("%f", &c);
    printf("p=");
    scanf("%f", &p);

    // Evaluate each equation
    float V = u + (a) * (t);
    float S = (u) * (t) + (0.5) * (a * t * t);
    float T = 2 * (a) + sqrt(b) + 9 * (c);
    float H = sqrt(pow(b, 2) + pow(p, 2));

    // Print results
    printf("V = %.3f\n", V);
    printf("S = %.3f\n", S);
    printf("T = %.3f\n", T);
    printf("H = %.3f\n", H);

    return 0;
}