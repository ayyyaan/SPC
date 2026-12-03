#include <stdio.h>
int main(){

    int N = 0;
    scanf("%d", &N);

    for (int i = 1; i <= N; i++)
    {
        if (i%3==0 && i%5==0)
        {
            printf("%d\n", i);
        }
        
    }

    return 0;
}


// to find whether a number is prime or not HW Q