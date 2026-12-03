#include <stdio.h>
int main(){

    int basicSalary;
    float grossSalary = 0;
    float totalDeduction = 0;
    float NetSalary = 0;

    scanf("%d", &basicSalary);

    grossSalary = (basicSalary + (0.2)*basicSalary + (0.15)*basicSalary);

    totalDeduction = (0.12)*basicSalary + 200;

    NetSalary = (grossSalary - totalDeduction);

    printf("Basic salary: %d\n", basicSalary);
    printf("HRA: %.2f\n", (0.2)*basicSalary);
    printf("DA: %.2f\n", (0.15)*basicSalary);
    printf("Gross salary: %.2f\n", grossSalary);
    printf("PF Deduction: %.2f\n", (0.12)*basicSalary);
    printf("Net salary: %.2f", NetSalary);
    
    return 0;
}