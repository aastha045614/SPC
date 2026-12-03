/*Create a program that calculates grades based on marks using if-else and else-if ladder. Implement a switch-case for displaying grade remarks.*/

#include <stdio.h>

int main()
{
    int marks;
    char grade;

    printf("Enter marks (0-100): ");
    scanf("%d", &marks);

    if (marks >= 90)      grade = 'A';
    else if (marks >= 75) grade = 'B';
    else if (marks >= 60) grade = 'C';
    else if (marks >= 40) grade = 'D';
    else                  grade = 'F';

    printf("Marks = %d, Grade = %c\n", marks, grade);

    switch (grade)
    {
        case 'A': printf("Remark: Outstanding\n");  break;
        case 'B': printf("Remark: Excellent\n");    break;
        case 'C': printf("Remark: Good\n");         break;
        case 'D': printf("Remark: Satisfactory\n"); break;
        default:  printf("Remark: Fail\n");
    }
    return 0;
}
