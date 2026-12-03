#include <stdio.h>
/* Include other headers as needed */
int main()
{
    int n;
    int count = 0;
    
    scanf("%d", &n);
    int arr[n];
    
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    
    for(int i = 0; i<n-1; i++){
        for(int j = i+1; j<n-1; j++){
            
            if(arr[i] == arr[j]){
                count++;
            }
            printf("%d %d", arr[i], count);
        }
    }
    
    return 0;
}