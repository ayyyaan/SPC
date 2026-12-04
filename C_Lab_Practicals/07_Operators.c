#include <stdio.h>

int main()
{
    int a = 10, b = 3;

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);
    printf("Remainder = %d\n", a % b);
    printf("a>b = %d\n", a > b);
    printf("a==b = %d\n", a == b);
    printf("Logical AND = %d\n", (a > b) && (b > 0));

    a += 2;
    printf("After a+=2: %d\n", a);
    a++;
    printf("After increment: %d\n", a);
    b--;
    printf("After decrement: %d\n", b);
    printf("Bitwise AND = %d\n", a & b);
    printf("Bitwise OR = %d\n", a | b);
    printf("Bitwise XOR = %d", a ^ b);
    return 0;
}
