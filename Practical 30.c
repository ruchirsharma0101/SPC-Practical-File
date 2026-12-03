#include <stdio.h>
#include <string.h>

#define MAX_LEN 100

// Helper to reverse a string in place since standard C has no built-in strrev
void reverse_string(char str[]) {
    int left = 0;
    int right = (int)strlen(str) - 1;
    while (left < right) {
        char temp = str[left];
        str[left] = str[right];
        str[right] = temp;
        left++;
        right--;
    }
}

int main(void) {
    int choice;
    char str1[MAX_LEN], str2[MAX_LEN], copy_buf[MAX_LEN];

    do {
        printf("\n--- String Operations Menu ---\n");
        printf("1. String Length (strlen)\n");
        printf("2. String Concatenate (strcat)\n");
        printf("3. String Copy (strcpy)\n");
        printf("4. String Compare (strcmp)\n");
        printf("5. Reverse String\n");
        printf("0. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                printf("Length = %zu\n", strlen(str1));
                break;

            case 2:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                // Ensure combined string fits inside str1
                if (strlen(str1) + strlen(str2) < MAX_LEN) {
                    strcat(str1, str2);
                    printf("Concatenated string: %s\n", str1);
                } else {
                    printf("Strings too long to concatenate safely.\n");
                }
                break;

            case 3:
                printf("Enter source string: ");
                scanf(" %99[^\n]", str1);
                strcpy(copy_buf, str1);
                printf("Copied string: %s\n", copy_buf);
                break;

            case 4:
                printf("Enter first string: ");
                scanf(" %99[^\n]", str1);
                printf("Enter second string: ");
                scanf(" %99[^\n]", str2);
                int cmp = strcmp(str1, str2);
                if (cmp == 0) {
                    printf("Strings are equal.\n");
                } else if (cmp < 0) {
                    printf("\"%s\" comes before \"%s\".\n", str1, str2);
                } else {
                    printf("\"%s\" comes after \"%s\".\n", str1, str2);
                }
                break;

            case 5:
                printf("Enter a string: ");
                scanf(" %99[^\n]", str1);
                reverse_string(str1);
                printf("Reversed string: %s\n", str1);
                break;

            case 0:
                printf("Exiting...\n");
                break;

            default:
                printf("Invalid choice. Try again.\n");
                break;
        }
    } while (choice != 0);

    return 0;
}