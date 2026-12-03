/*
Print an X-Shaped Star Pattern bookmark_border
Write a C program that accepts an odd integer N and prints an X-shaped pattern using asterisks (*).

The pattern must follow these rules:

The pattern contains exactly N rows.
Print an asterisk (*) at positions belonging to either diagonal of an N × N grid.
The first and last rows must contain two asterisks, one at each end.
The middle row must contain exactly one asterisk at the center.
All other positions must contain spaces.
Do not print trailing spaces after the last asterisk in any row.
For example, if N = 5, the output should be:

*   *
 * *
  *
 * *
*   *
2. Input Format
A single odd integer N, representing the number of rows and columns.

3. Output Format
Print an X-shaped star pattern containing N rows, using asterisks and spaces.

4. Constraints
3 ≤ N ≤ 21
N will always be an odd integer.
5. Sample Input and Output
Sample Test Case 1

Input:

3
Output:

* *
 *
* *
*/

#include <stdio.h>
int main() {
    int a, n, i, j;
    scanf("%d", &a);
    if (a <= 0 || a % 2 == 0) {
        printf("\n");
        return 0;
    }
    n = (a + 1) / 2;   // rows in each triangle (the middle row is shared)
    // Top triangle (inverted)
    for (i = n; i >= 1; i--) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    // Bottom triangle (upright), starts at 2 so the tip isn't printed twice
    for (i = 2; i <= n; i++) {
        for (j = 1; j <= n - i; j++)
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++) {
            if (j == 1 || j == 2 * i - 1)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }
    return 0;
}

