#include <stdio.h>
#include <string.h>

int main() {
    char str1[200], str2[100];
    int choice, i, len;
    char temp;

    printf("Enter first string: ");
    scanf(" %199[^\n]", str1);

    printf("Enter second string: ");
    scanf(" %99[^\n]", str2);

    do {
        printf("\n===== MENU =====\n");
        printf("1. strlen\n");
        printf("2. strcat\n");
        printf("3. strcpy\n");
        printf("4. strcmp\n");
        printf("5. strrev\n");
        printf("6. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                printf("Length of \"%s\" = %zu\n", str1, strlen(str1));
                printf("Length of \"%s\" = %zu\n", str2, strlen(str2));
                break;

            case 2:
                if (strlen(str1) + strlen(str2) < sizeof(str1)) {
                    strcat(str1, str2);
                    printf("After strcat, first string = %s\n", str1);
                } else {
                    printf("Error: Not enough space in str1 to concatenate.\n");
                }
                break;

            case 3:
                strcpy(str1, str2);
                printf("After strcpy, first string = %s\n", str1);
                break;

            case 4: {
                int cmp = strcmp(str1, str2);
                if (cmp == 0)
                    printf("Both strings are equal\n");
                else if (cmp > 0)
                    printf("First string is greater than second\n");
                else
                    printf("First string is smaller than second\n");
                break;
            }

            case 5:
                // strrev is non-standard in GCC, so reverse manually
                len = strlen(str1);
                for (i = 0; i < len / 2; i++) {
                    temp = str1[i];
                    str1[i] = str1[len - 1 - i];
                    str1[len - 1 - i] = temp;
                }
                printf("Reversed first string = %s\n", str1);
                break;

            case 6:
                printf("Exiting program...\n");
                break;

            default:
                printf("Invalid choice, try again\n");
        }
    } while (choice != 6);

    return 0;
}
