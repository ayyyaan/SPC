#include <stdio.h>
int main(){

    int seconds;

    scanf("%d", &seconds);

    int sec = seconds % 60;
    int temp = seconds/60;
    int hours = temp/60;
    int minutes = temp%60;

    printf("Time: %d:%d:%d", hours, minutes, sec);
    return 0;
}