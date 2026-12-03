#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n = 0;
    char alphabet[] = {'A', 'B', 'C', 'D', 'E', 'F', 'G', 'H', 'I', 'J', 'K','L', 'M', 'N', 'O', 'P', 'Q', 'R', 'S', 'T', 'U', 'V', 'W', 'X', 'Y', 'Z'};
    scanf("%d", &n);
    
    for(int i = 1; i<=n; i++){
        for(int j = 0; j<i; j++){
            printf("%c", alphabet[j]);
        }
        printf("\n");
    }
    
    
    return 0;
}