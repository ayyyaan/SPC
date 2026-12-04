#include <stdio.h>

#define PI 3.14
#define MSG "Welcome to C"

int main()
{
    float r = 5, area = PI * r * r;
    printf("%s\n", MSG);
    printf("Area = %.2f", area);
    return 0;
}
