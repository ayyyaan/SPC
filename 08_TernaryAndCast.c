#include <stdio.h>

int main()
{
    int a, b, c, max;
    float x;
    char ch = 'A';

    printf("Enter three numbers: ");
    scanf("%d%d%d", &a, &b, &c);
    max = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Maximum = %d\n", max);
    x = (float)a / 2;
    printf("Type cast result = %.2f\n", x);
    printf("Character as integer = %d", (int)ch);
    return 0;
}
