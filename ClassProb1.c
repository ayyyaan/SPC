#include <stdio.h>
int main(){

    float attendance = 0.0f;
    int MedicalCertificate = 0;


    printf("Examination Eligibility\n");
    printf("Enter Student's Attendance: \n");
    scanf("%f", &attendance);
    printf("Does student have a medical certficate? \n");
    printf("Type yes (1) no (0)\n");
    scanf("%d", &MedicalCertificate);

    while(attendance <0 || attendance >100 || (MedicalCertificate != 0 && MedicalCertificate != 1)){
        printf("Invalid attendance. Enter Again\n");
        scanf("%f", &attendance);
        printf("Enter certificate again: \n");
        scanf("%d", &MedicalCertificate );
    }

    if((attendance >= 75)  || (attendance > 60 && MedicalCertificate == 1)){
        printf("Student is eligible");
    }
    else{
        printf("Not eligible");
    }

    return 0;
}