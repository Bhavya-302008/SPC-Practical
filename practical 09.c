#include <stdio.h>
#include <math.h>
int main(void)
{
    float u, a, t, b, c, p;
    float V, S, T, H;
    printf("Enter u (initial velocity), a (acceleration), t (time): ");
    scanf("%f %f %f", &u, &a, &t);
    printf("Enter b, c, p: ");
    scanf("%f %f %f", &b, &c, &p);
    V = u + a * t;
    S = u * t + 0.5f * a * t * t;
    if (b >= 0)
        T = 2 * a + sqrtf(b) + 9 * c;
    else
        T = NAN;

    /* (iv) H = sqrt(b^2 + p^2) */
    H = sqrtf(b * b + p * p);

    printf("\n(i)   V = u + at           = %.2f\n", V);
    printf("(ii)  S = ut + 1/2 at^2     = %.2f\n", S);
    if (b >= 0)
        printf("(iii) T = 2a + sqrt(b) + 9c = %.2f\n", T);
    else
        printf("(iii) T is not defined (b is negative, sqrt not possible)\n");
    printf("(iv)  H = sqrt(b^2 + p^2)   = %.2f\n", H);

    return 0;
}
