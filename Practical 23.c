#include <stdio.h>

#define MAX_SIZE 100

int main(void) {
    int size, found_duplicate = 0;
    int arr[MAX_SIZE];

    printf("Enter number of elements (1-%d): ", MAX_SIZE);
    scanf("%d", &size);

    if (size <= 0 || size > MAX_SIZE) {
        printf("Invalid array size.\n");
        return 0;
    }

    printf("Enter %d integers:\n", size);
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Duplicate elements: ");
    for (int i = 0; i < size; i++) {
        // Skip if this value already appeared earlier in the array
        int already_seen = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                already_seen = 1;
                break;
            }
        }
        if (already_seen) {
            continue;
        }

        // Check if arr[i] appears again later
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found_duplicate = 1;
                break;
            }
        }
    }

    if (!found_duplicate) {
        printf("None");
    }
    printf("\n");

    return 0;
}