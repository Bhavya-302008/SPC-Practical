#include <stdio.h>

int main(void)
{
    int a, b, c, max;
    printf("Enter three integers: ");
    scanf("%d %d %d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);
    printf("Maximum of %d, %d and %d is %d\n", a, b, c, max);
    printf("\nType Casting \n");
    int i = 7, j = 2;
    printf("Without cast : %d / %d = %d\n", i, j, i / j);
    printf("With cast    : (float)%d / %d = %.2f\n", i, j, (float)i / j);
    float f = 9.78f;
    int fi = (int)f;
    printf("float %.2f cast to int = %d\n", f, fi);

    int code = 65;
    char ch = (char)code;
    printf("int %d cast to char = %c\n", code, ch);
    char letter = 'z';
    int ascii = (int)letter;
    printf("char '%c' cast to int = %d\n", letter, ascii);
    char digit = '5';
    float fd = (float)(digit - '0');
    printf("char '%c' cast to float = %.1f\n", digit, fd);

    float fc = 97.6f;
    char cc = (char)fc;
    printf("float %.1f cast to char = %c (ASCII %d)\n", fc, cc, (int)cc);

    return 0;
}
