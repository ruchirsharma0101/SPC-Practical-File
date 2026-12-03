#include <stdio.h>

#define MAX_DIM 10

int main(void) {
    int r1, c1, r2, c2;
    int mat_a[MAX_DIM][MAX_DIM];
    int mat_b[MAX_DIM][MAX_DIM];
    int prod[MAX_DIM][MAX_DIM];

    printf("Enter rows and columns for Matrix A (max %d): ", MAX_DIM);
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for Matrix B (max %d): ", MAX_DIM);
    scanf("%d %d", &r2, &c2);

    // For A(r1 x c1) * B(r2 x c2) to be valid, c1 must equal r2
    if (r1 <= 0 || c1 <= 0 || r2 <= 0 || c2 <= 0 ||
        r1 > MAX_DIM || c1 > MAX_DIM || r2 > MAX_DIM || c2 > MAX_DIM) {
        printf("Invalid matrix dimensions.\n");
        return 0;
    }

    if (c1 != r2) {
        printf("Cannot multiply: Matrix A columns (%d) must match Matrix B rows (%d).\n", c1, r2);
        return 0;
    }

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c1; j++) {
            scanf("%d", &mat_a[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < r2; i++) {
        for (int j = 0; j < c2; j++) {
            scanf("%d", &mat_b[i][j]);
        }
    }

    // Initialize product matrix and compute dot products
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            prod[i][j] = 0;
            for (int k = 0; k < c1; k++) {
                prod[i][j] += mat_a[i][k] * mat_b[k][j];
            }
        }
    }

    printf("\nProduct Matrix (%dx%d):\n", r1, c2);
    for (int i = 0; i < r1; i++) {
        for (int j = 0; j < c2; j++) {
            printf("%-6d", prod[i][j]);
        }
        printf("\n");
    }

    return 0;
}