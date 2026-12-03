#include <stdio.h>

struct Distance {
    int feet;
    float inches;
};

int main(void) {
    struct Distance d1, d2, sum;

    // Read first distance
    printf("Enter first distance (feet inches): ");
    scanf("%d %f", &d1.feet, &d1.inches);

    // Read second distance
    printf("Enter second distance (feet inches): ");
    scanf("%d %f", &d2.feet, &d2.inches);

    // Add feet and inches separately
    sum.feet = d1.feet + d2.feet;
    sum.inches = d1.inches + d2.inches;

    // Convert every 12 inches into 1 foot
    if (sum.inches >= 12.0f) {
        int extra_feet = (int)(sum.inches / 12.0f);
        sum.feet += extra_feet;
        sum.inches -= extra_feet * 12.0f;
    }

    printf("Total distance: %d feet %.2f inches\n", sum.feet, sum.inches);
    return 0;
}