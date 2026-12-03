// Write a program using macros and preprocessor directives. Use #define to create constants and include stdio.h.
//Demonstrate the effect of comments in your code

#include <stdio.h>

#define PI 3.14159
#define MAX 100
#define SQUARE(x) ((x) * (x)) 
int main()
{
float r = 5.0; 
float area;
area = PI * SQUARE(r);
printf("Value of PI	: %.5f\n", PI); 
printf("Value of MAX	: %d\n", MAX); 
printf("Radius	: %.2f\n", r); 
printf("Area of circle	: %.2f\n", area);

// printf("This line is commented, so it will not be executed.\n");
/* printf("This line is also ignored by the compiler.\n"); */

return 0;
