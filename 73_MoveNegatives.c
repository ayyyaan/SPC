#include <stdio.h>

int main(void)
{
    int values[100], size, i, j;

    if (scanf("%d", &size) != 1 || size < 1 || size > 100)
        return 1;
    for (i = 0; i < size; i++)
        if (scanf("%d", &values[i]) != 1)
            return 1;

    for (i = 1; i < size; i++)
    {
        int value = values[i];
        if (value >= 0)
        {
            j = i - 1;
            while (j >= 0 && values[j] < 0)
            {
                values[j + 1] = values[j];
                j--;
            }
            values[j + 1] = value;
        }
    }

    for (i = 0; i < size; i++)
        printf("%d\n", values[i]);
    return 0;
}
