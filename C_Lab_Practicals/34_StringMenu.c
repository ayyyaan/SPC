#include <stdio.h>
#include <string.h>

int main()
{
    char a[100], b[100];
    int choice;

    printf("Enter first string: ");
    scanf("%99s", a);
    printf("Enter second string: ");
    scanf("%99s", b);
    printf("\n1. Length\n2. Concatenate\n3. Copy\n4. Compare\n");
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
        default:
            printf("Invalid choice");
    }
    return 0;
}
