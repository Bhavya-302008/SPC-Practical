#include <stdio.h>
int main(void)
{
    char name[50];
    int age;
    float m1, m2, m3, total, percentage;
    printf("Enter your name: ");
    fgets(name, sizeof(name), stdin);          
    for (int i = 0; name[i] != '\0'; i++)      
    if (name[i] == '\n') { name[i] = '\0'; break; }
    printf("Enter your age: ");
    scanf("%d", &age);
    printf("Enter marks in three subjects (out of 100): ");
    scanf("%f %f %f", &m1, &m2, &m3);
    total = m1 + m2 + m3;
    percentage = total / 3.0f;
    printf("\nSTUDENT DETAILS\n");
    printf("%-15s : %s\n", "Name", name);
    printf("%-15s : %d years\n", "Age", age);
    printf("%-15s : %.2f\n", "Subject 1", m1);
    printf("%-15s : %.2f\n", "Subject 2", m2);
    printf("%-15s : %.2f\n", "Subject 3", m3);
    printf("%-15s : %.2f / 300\n", "Total", total);
    printf("%-15s : %.2f%%\n", "Percentage", percentage);
    printf("\n");

    return 0;
}
