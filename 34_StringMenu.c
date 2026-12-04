#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100];
    int choice;
    size_t i, length;
    char reversed[100];

    printf("Enter first string: ");
    scanf("%99s", a);
    printf("Enter second string: ");
    scanf("%99s", b);
    printf("\n1. Length\n2. Concatenate\n3. Copy\n4. Compare\n5. Reverse\n");
    printf("Enter choice: ");
    scanf("%d", &choice);

    switch (choice)
    {
        case 1:
            printf("Length = %zu", strlen(a));
            break;
        case 2:
            strcat(a, b);
            printf("Result = %s", a);
            break;
        case 3:
            strcpy(a, b);
            printf("Copied string = %s", a);
            break;
        case 4:
            if (strcmp(a, b) == 0) printf("Strings are equal");
            else printf("Strings are not equal");
            break;
        case 5:
            length = strlen(a);
            for (i = 0; i < length; i++)
                reversed[i] = a[length - i - 1];
            reversed[length] = '\0';
            printf("Reversed string = %s", reversed);
            break;
        default:
            printf("Invalid choice");
    }
    return 0;
}
