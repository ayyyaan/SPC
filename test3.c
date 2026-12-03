#include <stdio.h>
int main(){
    int number;

    int FirstDigit = 0;
    int SecondDigit = 0;
    int ThirdDigit = 0;

    scanf("%d", &number);

    int quotient = number/10;

    FirstDigit = quotient/10;
    printf("First Digit: %d\n", FirstDigit);
    SecondDigit = quotient % 10;
    printf("Second Digit: %d\n", SecondDigit);
    ThirdDigit = number % 10;
    printf("Third Digit: %d\n", ThirdDigit);



    printf("Sum of digits: %d\n", FirstDigit+SecondDigit+ThirdDigit);
    printf("Product of digits: %d\n", FirstDigit*SecondDigit*ThirdDigit);
    printf("Reversed number: %d%d%d\n", ThirdDigit,SecondDigit,FirstDigit);

    if(FirstDigit==ThirdDigit){
        printf("Palindrome: YES\n");
    }
    else{
        printf("Palindrome: NO");
    }
    return 0;
}