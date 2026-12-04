#include <stdio.h>

int main(void)
{
    int values[100], size, i, j, k;

    printf("Enter array size (1-100): ");
    if (scanf("%d", &size) != 1 || size < 1 || size > 100)
    {
        printf("Invalid array size.\n");
        return 1;
    }

    printf("Enter elements: ");
    for (i = 0; i < size; i++)
        if (scanf("%d", &values[i]) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

    for (i = 0; i < size; i++)
    {
        for (j = i + 1; j < size;)
        {
            if (values[i] == values[j])
            {
                for (k = j; k < size - 1; k++)
                    values[k] = values[k + 1];
                size--;
            }
            else
                j++;
        }
    }

    printf("Unique elements: ");
    for (i = 0; i < size; i++)
        printf("%d ", values[i]);
    printf("\n");
    return 0;
}
