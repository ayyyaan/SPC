#include <stdio.h>
int main()
{
    
    int n = 0;
    scanf("%d", &n);
    
    for(int i = 1; i<=n; i++){
        for(int j = 1; j<=i; j++){
            if(j%2==0){
                printf("%c", j+64);
            }
            else{
                printf("%d", j);
            }
        }
        printf("\n");
    }
    return 0;
}