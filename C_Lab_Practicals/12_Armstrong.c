#include <stdio.h>

int main()
{
    int n, temp, digits = 0, rem, sum = 0, power, i;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    if (n < 0)
    {
        printf("Not an Armstrong number");
        return 0;
    }
    do
    {
        digits++;
        temp /= 10;
    } while (temp != 0);

    temp = n;
    for (; temp > 0; temp /= 10)
    {
        rem = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++) power *= rem;
        sum += power;
    }
    printf(sum == n ? "Armstrong number" : "Not an Armstrong number");
    return 0;
}
