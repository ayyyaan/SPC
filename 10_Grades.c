#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks: ");
    scanf("%d", &marks);

    if (marks >= 90) grade = 'A';
    else if (marks >= 80) grade = 'B';
    else if (marks >= 70) grade = 'C';
    else if (marks >= 60) grade = 'D';
    else grade = 'F';

    printf("Grade: %c\n", grade);
    switch (grade)
    {
        case 'A': printf("Excellent"); break;
        case 'B': printf("Very good"); break;
        case 'C': printf("Good"); break;
        case 'D': printf("Needs improvement"); break;
        default: printf("Fail");
    }
    return 0;
}
