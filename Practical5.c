// Declare variables of different types (int, float, char) and constants. Assign values
// and print them. Experiment with naming conventions and scope.

#include <stdio.h>

#define PI 3.14159

int globalVar = 100;          // global variable

int main()
{
    const int age = 18;
    float percentage = 87.5f;
    char grade = 'A';
    char college[] = "Chitkara University";

    printf("College       : %s\n", college);
    printf("Age           : %d\n", age);
    printf("Percentage    : %.2f\n", percentage);
    printf("Grade         : %c\n", grade);
    printf("PI            : %.5f\n", PI);

    printf("\nGlobal variable (before) : %d\n", globalVar);
    {
        int globalVar = 5;    // local variable hides the global one
        printf("Local variable (block)   : %d\n", globalVar);
    }
    printf("Global variable (after)  : %d\n", globalVar);
    return 0;
}
