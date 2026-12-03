#include <stdio.h>
int main(){

    int N,counter = 0;
    printf("Enter the number: ");
    scanf("%d", &N);

    for (int i = 1; i < N; i++)
    {
        if (N%i==0)
        {
            counter++;
        }

        }
       
        if (counter ==2)
        {
            printf("Number is prime");
        }
        else{
            printf("Number is not prime");
        }
        
        
    
    
    return 0;
}