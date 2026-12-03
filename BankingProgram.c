#include <stdio.h>

void checkBalance(float balance);
float deposit();
float withdraw(float balance);

int main(){

    int choice = 0;
    float balance = 0.0f;

    printf("Welcome To the Bank");

    do{
        printf("\n Select an option: \n");
        printf("\n1. Check Balance\n");
        printf("\n2. Deposit Money\n");
        printf("\n3. Withdraw Money\n");
        printf("\n4. Exit the Bank\n");
        printf("Enter Your choice: ");
        scanf("%d", &choice);

        switch(choice){

            case 1:
            checkBalance(balance);
            break;
            case 2:
            balance = balance + deposit();
            break;
            case 3:
            balance = balance - withdraw(balance);
            break;
            case 4:
            printf("\nThank you for using the bank\n");
            break;
            default:
            printf("\nInvalid Choice. Please select 1-4\n");
        }
    }while(choice != 4);
    return 0;
}

void checkBalance(float balance){


    printf("Your current balance is: $%.2f",balance );

}
float deposit(){
    float amount = 0.0f;
     
}
float withdraw(float balance){
    return 0.0f;
}