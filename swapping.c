#include <stdio.h>
#include <string.h>

int main(){

    char x = 'X';
    char Y = 'Y';
    char temp;

    temp = x;
    x = Y;
    Y = temp;

    printf("x = %c\n", x);
    printf("y = %c\n", Y);


    return 0;
}