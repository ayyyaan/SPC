#include <stdio.h>
int add(int x , int y){
    return x + y;
}
int subtract(int x , int y){
    return x - y;
}
int multiply(int x , int y){
    return x * y;
}
float divide(float x , float y){
    return x / y;
}
int main(){

    int a = 0;
    int b = 0;
    printf("Add num1: ");
    scanf("%d", &a);
    printf("Add num2: ");
    scanf("%d", &b);

    printf("The operators are:\n");
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");

    int choice = 0;
    printf("Choose your operator: ");
    scanf("%d", &choice);

    switch(choice){
    case 1:
    printf("%d\n", add(a,b));
    break;
    case 2:
    printf("%d\n", subtract(a,b));
    break;
    case 3:
    printf("%d\n", multiply(a,b));
    break;
    case 4:
     printf("%f\n", divide(a,b));
     break;
    default:
     printf("Invalid input");
     break;
    }

    return 0;
}