#include <stdio.h>
 
int main()
{
int marks[5], i;
int total = 0, highest, lowest;
float average;
 
printf("Enter marks of 5 students:\n");
 
for(i = 0; i < 5; i++)
{
scanf("%d", &marks[i]);
total += marks[i];
}
 
highest = lowest = marks[0];
 
for(i = 1; i < 5; i++)
{
if(marks[i] > highest)
highest = marks[i];
 
if(marks[i] < lowest)
lowest = marks[i];
}
 
average = total / 5.0;
 
printf("\nTotal Marks = %d\n", total);
printf("Average Marks = %.2f\n", average);
printf("Highest Marks = %d\n", highest);
printf("Lowest Marks = %d\n", lowest);
 
return 0;
}
