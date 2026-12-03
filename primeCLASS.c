#include <stdio.h>
int main(){

    int N,flag = 0;
    printf("Enter the number: ");
    scanf("%d", &N);

    for (int i = 2; i < N-1; i++)
    {
        if (N%i==0)
        {
            flag = 1;
            break;
        }

        }
        if (flag ==0)
        {
            printf("Number is prime");
        }
        else{
            printf("Number is not prime");
        }
        
        
    
    
    return 0;
}










/*

include <math.h>*/