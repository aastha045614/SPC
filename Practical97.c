/* Rectangle in a Grid
A grid has m rows and n columns of unit squares. Count every axis-aligned rectangle (including squares) and also count
how many of those rectangles are squares. A rectangle of height h and width w can be placed in (m - h + 1) * (n - w + 1)
positions.
Constraints: 1 <= m, n <= 100 | Sample Input: 2 3 | Sample Output: 18 8
*/
#include <stdio.h>
int main(void)
{
    int m, n;
    long long total = 0, squares = 0;
    scanf("%d %d", &m, &n);
    for (int h = 1; h <= m; h++) {
        for (int w = 1; w <= n; w++) {
            long long pos = (long long)(m - h + 1) * (n - w + 1);
            total += pos;
            if (h == w)
                squares += pos;
        }
    }
    printf("%lld %lld", total, squares);
    return 0;
}
