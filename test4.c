#include <stdio.h>
int main(){
    int vehicletype,entrytime,entryhours,entryminutes,exithours,exitminutes;
    scanf("%d", &vehicletype);
    scanf("%d %d", &entryhours, &entryminutes);
    scanf("%d %d", &exithours, &exitminutes);

    if(vehicletype==1){
        printf("Vehicle type: Car\n");
        printf("Parking Duration: %d Hours %d Minutes\n", exithours-entryhours, exitminutes-entryminutes);
        if(exitminutes!=entryminutes){
        printf("Chargeable Hours: %d\n", ((exithours-entryhours)+1));
        printf("Parking Rate: 30\n");
        printf("Total Parking Fee: %d\n", ((exithours-entryhours)+1)*30);
    }
    else{
        printf("Chargeable Hours: %d\n", exithours-entryhours);
        printf("Parking Rate: 30\n");
        printf("Total Parking Fee: %d\n", (exithours-entryhours)*30);
    }
    }
    else{
        printf("Vehicle type: Two-Wheeler\n");
        printf("Parking Duration: %d Hours %d Minutes\n", exithours-entryhours, exitminutes-entryminutes);
        if(exitminutes!=entryminutes){
        printf("Chargeable Hours: %d\n", ((exithours-entryhours)+1));
        printf("Parking Rate: 15\n");
        printf("Total Parking Fee: %d\n", ((exithours-entryhours)+1)*15);
    }
    else{
        printf("Chargeable Hours: %d\n", exithours-entryhours);
        printf("Parking Rate: 15\n");
        printf("Total Parking Fee: %d\n", (exithours-entryhours)*15);
    }
    }

    return 0;
}