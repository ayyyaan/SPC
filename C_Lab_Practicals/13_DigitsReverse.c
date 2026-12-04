#include <stdio.h>

int main()
{
    int n, temp, count = 0, rev = 0, rem;
    printf("Enter a number: ");
    scanf("%d", &n);
    temp = n;
    if (temp == 0) count = 1;
    while (temp != 0)
    {
        count++;
        temp /= 10;
    }
    temp = n;
    while (temp != 0)
    {
        rem = temp % 10;
        rev = rev * 10 + rem;
        temp /= 10;
    }
    printf("Digits = %d\n", count);
    printf("Reverse = %d", rev);
    return 0;
}
