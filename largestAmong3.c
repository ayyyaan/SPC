#include <stdio.h>
int main(){
    int num1 = 0;
    int num2 = 0;
    int num3 = 0;
    printf("Enter num1:");
    scanf("%d", &num1);
    printf("Enter num2:");
    scanf("%d", &num2);
    printf("Enter num3:");
    scanf("%d", &num3);
    if (num1>num2 && num1>num3)
    {
        printf("num1 is the largest");

    }
    else if (num1<num2 && num3<num2)
    {
        printf("num2 is the largest");
    }
    else{
        printf("num3 is the largest");
    }
    
    return 0;
}