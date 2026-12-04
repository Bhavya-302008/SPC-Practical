#include <stdio.h>
 
int x = 100; // Global variable for extern
 
void display()
{
static int s = 0; // Static variable
s++;
printf(“Static Variable = %d\n”, s);
}
 
int main()
{
auto int a = 10; // Auto variable
register int r = 20; // Register variable
 
extern int x; // Extern variable
 
printf(“Auto Variable = %d\n”, a);
printf(“Register Variable = %d\n”, r);
printf(“Extern Variable = %d\n”, x);
 
printf(“\nDemonstrating Static Variable:\n”);
display();
display();
display();
 
return 0;
}
