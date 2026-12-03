/*Josephus Survivor 
n people stand in a circle numbered 1 to n. Every k-th person is eliminated until one person remains. Do not simulate with
arrays. Use the iterative recurrence: if the survivor's 0-based position in a circle of 1 person is 0, then for i people it is
(previous_position + k) mod i for i = 2..n.
Constraints: 1 <= n <= 10^7, 1 <= k <= 10^6 | Sample Input: 7 3 | Sample Output: 4
*/
#include <stdio.h>
int main(void)
{
    long long n, k;
    long long position = 0;
    scanf("%lld %lld", &n, &k);
    for (long long i = 2; i <= n; i++) {
        position = (position + k) % i;
    }
    printf("%lld", position + 1);
    return 0;
}
