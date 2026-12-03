#include <stdio.h>
int main(){


    int a = 0;
    int b = 1;
    int n = 0;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++)
    {
        printf("%d", a);
        int c = a+b;
        a=b;
        b=c;
    }

    //fibonacci series
    









    return 0;
}