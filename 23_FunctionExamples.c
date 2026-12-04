#include <stdio.h>

int factorial(int n)
{
    int i, f = 1;
    for (i = 1; i <= n; i++) f *= i;
    return f;
}

int isPrime(int n)
{
    int i;
    if (n < 2) return 0;
    for (i = 2; i * i <= n; i++)
        if (n % i == 0) return 0;
    return 1;
}

void swap(int *a, int *b)
{
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main()
{
    int n, a, b;
    printf("Enter number for factorial and prime check: ");
    scanf("%d", &n);
    if (n >= 0) printf("Factorial = %d\n", factorial(n));
    else printf("Factorial is not defined for negative numbers\n");

    printf(isPrime(n) ? "Prime\n" : "Not prime\n");
    printf("Enter two numbers: ");
    scanf("%d%d", &a, &b);
    swap(&a, &b);
    printf("After swapping: %d %d", a, b);
    return 0;
}
