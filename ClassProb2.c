#include <stdio.h>

int main(){

    float OrderAmount = 0.0f;
    int Membership = 0;

    printf("Enter Order Amount: ");
    scanf("%f", &OrderAmount);
    printf("Membership? yes(1) no(0)\n");
    printf("Does user have membership?: ");
    scanf("%d", &Membership);


    while( OrderAmount < 0 || (Membership != 0 && Membership != 1)){
        printf("Invalid amount\n");
        printf("Enter Amount again: ");
        scanf(" %f", &OrderAmount);
        printf("Enter Membership flag again: ");
        scanf("%d", &Membership);
    }

    if(OrderAmount >=  1000){
        printf("Free Delivery\n");
    }
    else if( OrderAmount >= 500 && Membership == 1){
        printf("Free delivery");
    }
    else{
        printf("Paid delivery");
    }


    




    return 0;
}