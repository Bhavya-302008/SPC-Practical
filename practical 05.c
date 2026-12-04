#include <stdio.h> 
int globalVar = 100;  
const float PI = 3.14;  
 int main() 
{ 
 int age = 20;
 float marks = 85.5;
 char grade = 'A';
 printf("Age = %d\n", age);
 printf("Marks = %.2f\n", marks);
 printf("Grade = %c\n", grade); 
 printf("PI = %.2f\n", PI);
 printf("Global Variable = %d\n", globalVar); 
return 0;
}
