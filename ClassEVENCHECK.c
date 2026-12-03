#include <stdio.h>
int main(){

    int SUM_Even= 0;
    int SUM_Odd= 0;
    int N = 0;
    scanf("%d", &N);
    for (int i = 1; i < N; i++)
    {
        if (i%2==0)
        {
            SUM_Even+=i;
        }
        else{
            SUM_Odd+=i;

        }
        
    }

    printf("The sum of even numbers is %d\n",SUM_Even);
    printf("The sum of odd numbers is %d\n",SUM_Odd);
    
    return 0;
}