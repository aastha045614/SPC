/*A bus starts empty and visits n stops. At each stop, off passengers get off and then on passengers board. Find the highest
number of passengers on the bus at any moment after boarding at a stop (peak), and the number of passengers
remaining after the last stop (final occupancy).
Constraints: 1 <= n <= 1000, 0 <= off, on <= 1000 | Sample Input: 4 stops: (0,12), (3,5), (10,2), (4,0) | Sample Output:
14 2*/
#include <stdio.h>
int main(void)
{
    int n, on, off;
    int current = 0, peak = 0;
    scanf("%d", &n);
    for (int i = 0; i < n; i++) {
        scanf("%d %d", &off, &on);
        current = current - off + on;
        if (current > peak)
            peak = current;
    }
    printf("%d %d", peak, current);
    return 0;
}
