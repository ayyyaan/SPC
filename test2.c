#include <stdio.h>
int main(){

    int og_meter, new_meter;
    float charges = 6.50;
    scanf("%d %d", &og_meter, &new_meter);

    printf("Units Consumed: %d\n", new_meter-og_meter);
    printf("Energy Charges: %.2f\n", (float)(new_meter-og_meter)*charges);
    printf("Maintenance Charges: 150.00\n");
    printf("Balance Duty: %.2f\n", (float)((new_meter-og_meter)*charges)*5/100);
    printf("Total bill: %.2f\n", (float)((new_meter-og_meter)*charges)+(150.00)+(((new_meter-og_meter)*charges)*5/100));

    return 0;
}