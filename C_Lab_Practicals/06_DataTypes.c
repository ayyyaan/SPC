#include <stdio.h>

int main()
{
    int a = 10;
    short int b = 20;
    long int c = 30000;
    unsigned int d = 40;
    float x = 5.5;
    double y = 8.75;
    char ch = 'A';

    printf("int = %zu bytes\n", sizeof(a));
    printf("short int = %zu bytes\n", sizeof(b));
    printf("long int = %zu bytes\n", sizeof(c));
    printf("unsigned int = %zu bytes\n", sizeof(d));
    printf("float = %zu bytes\n", sizeof(x));
    printf("double = %zu bytes\n", sizeof(y));
    printf("char = %zu bytes\n", sizeof(ch));
    printf("a + b = %d", a + b);
    return 0;
}
