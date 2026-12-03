#include <stdio.h>

// Swap two integers using pointers so changes persist in main
void swap_numbers(int *first, int *second) {
    int temp = *first;
    *first = *second;
    *second = temp;
}

int main(void) {
    int a, b;

    printf("Enter two integers: ");
    scanf("%d %d", &a, &b);

    printf("Before swap: a = %d, b = %d\n", a, b);
    swap_numbers(&a, &b);
    printf("After swap:  a = %d, b = %d\n", a, b);

    return 0;
}