#include <stdio.h>

void swap(int x, int y){
    int m = x*0 + y;
    int n = y*0 + x;
    printf("After swapping a = %d\n", m);
    printf("After swapping b = %d\n", n);
}
int main(){


    int a = 0;
    int b = 0;

    printf("a = ");
    scanf("%d", &a);
    printf("b = ");
    scanf("%d", &b);
    swap(a,b);
    
    return 0;
}