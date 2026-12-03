/*Butterfly Pattern 
Print a butterfly pattern of 2n lines made of stars. In the upper half, row i (1 to n) has i stars, then 2 * (n - i) spaces, then i
stars. The lower half repeats the exact same rows in reverse order from row n back down to row 1. No trailing spaces.
Constraints: 1 <= n <= 20 | Sample Input: 3
*/
#include <stdio.h>
int main(void)
{
    int n;
    scanf("%d", &n);
    for (int i = 1; i <= n; i++) {
        for (int j = 0; j < i; j++)
            printf("*");
        for (int j = 0; j < 2 * (n - i); j++)
            printf(" ");
        for (int j = 0; j < i; j++)
            printf("*");
        printf("\n");
    }
    for (int i = n; i >= 1; i--) {
        for (int j = 0; j < i; j++)
            printf("*");
        for (int j = 0; j < 2 * (n - i); j++)
            printf(" ");
        for (int j = 0; j < i; j++)
            printf("*");
        printf("\n");
    }
    return 0;
}
