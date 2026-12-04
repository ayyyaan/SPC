#include <stdio.h>

int main()
{
    int i;
    printf("Break example: ");
    for (i = 1; i <= 10; i++)
    {
        if (i == 5) break;
        printf("%d ", i);
    }

    printf("\nContinue example: ");
    for (i = 1; i <= 5; i++)
    {
        if (i == 3) continue;
        printf("%d ", i);
    }

    printf("\nGoto example: ");
    i = 1;
start:
    printf("%d ", i);
    i++;
    if (i <= 5) goto start;
    return 0;
}
