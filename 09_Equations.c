#include <stdio.h>
#include <math.h>

int main()
{
    float u, a, t, s, b, c, p, v, T, H;

    printf("Enter u, a and t: ");
    scanf("%f%f%f", &u, &a, &t);
    v = u + a * t;
    s = u * t + 0.5 * a * t * t;
    printf("V = %.2f\nS = %.2f\n", v, s);

    printf("Enter a, b and c: ");
    scanf("%f%f%f", &a, &b, &c);
    T = 2 * a + sqrt(b) + 9 * c;
    printf("T = %.2f\n", T);

    printf("Enter b and p: ");
    scanf("%f%f", &b, &p);
    H = sqrt(b * b + p * p);
    printf("H = %.2f", H);
    return 0;
}
