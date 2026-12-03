/*A town has p residents today. Every year, the population grows by r percent using integer arithmetic: yearly increase =
(population * r) / 100 (fraction discarded). Find how many years it takes for the population to become at least t, and the
population in that year.
Constraints: 100 <= p <= 10^6, 1 <= r <= 50, p <= t <= 10^9 | Sample Input: 1000 10 1500 | Sample Output: 5 1610
C Source Code:*/
#include <stdio.h>
int main(void)
{
    long long p, r, t;
    int years = 0;
    scanf("%lld %lld %lld", &p, &r, &t);
    for (years = 0; p < t; years++) {
        p = p + (p * r) / 100;
    }
    printf("%d %lld", years, p);
    return 0;
}
