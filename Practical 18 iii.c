#include <stdio.h>

int main(void) {
    // Demonstrate continue and break inside a loop
    printf("Loop with continue (skip 3) and break (stop at 6): ");
    for (int i = 1; i <= 10; i++) {
        if (i == 3) {
            continue;
        }
        if (i == 6) {
            break;
        }
        printf("%d ", i);
    }
    printf("\n");

    // Demonstrate goto jumping out of a loop early
    int count = 1;
    while (count <= 10) {
        if (count == 4) {
            goto done;
        }
        count++;
    }

done:
    printf("Jumped out via goto when count reached %d.\n", count);
    return 0;
}