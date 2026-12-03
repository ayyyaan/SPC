#include <stdio.h>
int main(){

    int sub1,sub2,sub3,sub4,sub5;
    scanf("%d %d %d %d %d", &sub1, &sub2, &sub3, &sub4, &sub5);

    printf("Total Marks: %d\n", sub1+sub2+sub3+sub4+sub5);
    printf("percentage: %.2f\n", (float)((sub1+sub2+sub3+sub4+sub5)*100/500));
    printf("Average Marks: %.2f\n", (float)(sub1+sub2+sub3+sub4+sub5)/5);

    if(sub1>=40 && sub2>40 && sub3>40 && sub4>40 && sub5>40){
        printf("Result: Pass\n");
    }
    else{
        printf("Result: Fail\n");
    }
    return 0;
}