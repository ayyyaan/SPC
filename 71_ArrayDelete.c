#include <stdio.h>

int main(void)
{
    int values[100], size, target, i, position = -1;

    if (scanf("%d", &size) != 1 || size < 1 || size > 100)
        return 1;
    for (i = 0; i < size; i++)
        if (scanf("%d", &values[i]) != 1)
            return 1;
    if (scanf("%d", &target) != 1)
        return 1;

    for (i = 0; i < size; i++)
        if (values[i] == target)
        {
            position = i;
            break;
        }

    if (position != -1)
    {
        for (i = position; i < size - 1; i++)
            values[i] = values[i + 1];
        size--;
    }

    for (i = 0; i < size; i++)
        printf("%d ", values[i]);
    printf("\n");
    return 0;
}
