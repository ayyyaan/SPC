#include <stdio.h>

int main() {
    int marks;
    float income;

    printf("Enter marks: ");
    scanf("%d", &marks);

    printf("Enter annual family income: ");
    scanf("%f", &income);

    if (marks >= 0 && marks <= 100 && income >= 0) {
        if (marks >= 85 && income <= 300000) {
            printf("Awarded\n");
        } else {
            printf("Not awarded\n");
        }
    } else {
        printf("Invalid input\n");
    }

    return 0;
}