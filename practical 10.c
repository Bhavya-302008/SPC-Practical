#include <stdio.h>

int main(void)
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks < 0 || marks > 100) {
        printf("Invalid marks! Please enter a value between 0 and 100.\n");
        return 1;
    }

    if (marks >= 90)
        grade = 'A';
    else if (marks >= 80)
        grade = 'B';
    else if (marks >= 70)
        grade = 'C';
    else if (marks >= 60)
        grade = 'D';
    else if (marks >= 40)
        grade = 'E';
    else
        grade = 'F';

    printf("Marks : %d\n", marks);
    printf("Grade : %c\n", grade);
    switch (grade) {
        case 'A':
            printf("Remarks: Outstanding!\n");
            break;
        case 'B':
            printf("Remarks: Excellent work.\n");
            break;
        case 'C':
            printf("Remarks: Very good.\n");
            break;
        case 'D':
            printf("Remarks: Good, keep improving.\n");
            break;
        case 'E':
            printf("Remarks: Satisfactory, needs more effort.\n");
            break;
        case 'F':
            printf("Remarks: Fail, please try again.\n");
            break;
        default:
            printf("Remarks: Invalid grade.\n");
    }

    return 0;
}
