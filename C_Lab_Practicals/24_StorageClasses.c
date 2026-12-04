#include <stdio.h>

int total = 100;

void show()
{
    auto int a = 10;
    static int b = 0;
    register int c = 20;
    extern int total;
    b++;
    printf("auto = %d\n", a);
    printf("static = %d\n", b);
    printf("register = %d\n", c);
    printf("extern = %d\n", total);
}

int main()
{
    show();
    show();
    return 0;
}
