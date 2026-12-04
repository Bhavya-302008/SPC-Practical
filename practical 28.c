#include <stdio.h>
 
struct Complex
{
float real;
float imaginary;
};
 
int main()
{
struct Complex c1, c2, sum;
 
printf("Enter first complex number:\n");
printf("Real Part: ");
scanf("%f", &c1.real);
 
printf("Imaginary Part: ");
scanf("%f", &c1.imaginary);
 
printf("Enter second complex number:\n");
printf("Real Part: ");
scanf("%f", &c2.real);
 
printf("Imaginary Part: ");
scanf("%f", &c2.imaginary);
 
sum.real = c1.real + c2.real;
sum.imaginary = c1.imaginary + c2.imaginary;
 
printf("\nSum of Complex Numbers = %.2f + %.2fi",
sum.real, sum.imaginary);
 
return 0;
}
