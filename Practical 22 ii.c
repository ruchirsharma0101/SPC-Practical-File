#include <stdio.h>

#define MAX_ROWS 10
#define MAX_COLS 10

int main(void) {
    int rows, cols;
    int mat_a[MAX_ROWS][MAX_COLS], mat_b[MAX_ROWS][MAX_COLS], sum[MAX_ROWS][MAX_COLS];

    printf("Enter rows and columns (max %dx%d): ", MAX_ROWS, MAX_COLS);
    scanf("%d %d", &rows, &cols);

    if (rows <= 0 || rows > MAX_ROWS || cols <= 0 || cols > MAX_COLS) {
        printf("Invalid matrix dimensions.\n");
        return 0;
    }

    printf("Enter elements of Matrix A:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat_a[i][j]);
        }
    }

    printf("Enter elements of Matrix B:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat_b[i][j]);
        }
    }

    // Add corresponding elements of both matrices
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            sum[i][j] = mat_a[i][j] + mat_b[i][j];
        }
    }

    printf("\nSum of Matrix A and Matrix B:\n");
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            printf("%-5d", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}