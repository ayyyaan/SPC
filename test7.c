#include <stdio.h>
int main(){

    float purchase_amount;
    scanf("%f", &purchase_amount);

    if(purchase_amount >= 5000){
        purchase_amount -= 0.1 * purchase_amount;
        float final_amount = purchase_amount + (0.18*(purchase_amount));
        printf("%.2f", final_amount); 
    }
    else{

        purchase_amount -= 0.05 * purchase_amount;
        float final_amount = purchase_amount + (0.18*(purchase_amount));
        printf("%.2f", final_amount); 
    }

    return 0;
}