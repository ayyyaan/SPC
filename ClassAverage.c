#include <stdio.h>
int main(){
    int number = 0;
    printf("Enter a three digit number: ");
    scanf("%d", &number);
    int og = number;
    int first = number/100;
    int second = (number/10)%10;
    int third = number%10;
    printf("The three digits are : %d,%d,%d\n",first,second,third);
    int sum = first+second+third;
    int product = first*second*third;
    int reverse = (third*100)+(second*10)+(first*1);
    int difference = og-reverse;
    printf("the sum is: %d\n", sum);
    printf("the product is: %d\n", product);
    printf("the reverse is: %d\n", reverse);
    printf("the reverse is: %d\n", difference);

    return 0;

}