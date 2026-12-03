#include <stdio.h>
int main(){

    float balance = 0.0f;
    int pin = 0;
    float withdrawl_amount = 0.0f;

    printf("Enter Balance: ");
    scanf("%f", &balance);
    printf("Correct Pin (1) wrong pin (2)\n");
    printf("Enter Pin: ");
    scanf("%d", &pin);

    while(balance < 0 || (pin != 0 && pin != 1)){
        printf("Invalid balance. Enter again: ");
        scanf("%f", &balance);
        printf("Invalid pin. Enter again: ");
        scanf("%d", &pin);
    }

    printf("Choose withdrawal amount: ");
    scanf("%f", &withdrawl_amount);

    while(withdrawl_amount < 0 || withdrawl_amount){
        printf("invalid amount. should be a Multiple of 100. enter again: ");
        scanf("%f", &withdrawl_amount);
    }

    balance = balance - withdrawl_amount;
    printf("Your balance is : %f ", balance );
    

    return 0;
}