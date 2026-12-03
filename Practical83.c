//print a diamond

#include <stdio.h>

int main(void)
{
    int n;
    scanf("%d", &n);

    // Upper half: i from 1 to n
    for (int i = 1; i <= n; i++) {
        for (int s = 1; s <= n - i; s++)
            printf(" ");
        printf("*");
        if (i > 1) {
            for (int s = 1; s <= 2 * i - 3; s++)
                printf(" ");
            printf("*");
        }
        printf("\n");
    }

    // Lower half: i from n - 1 down to 1
    for (int i = n - 1; i >= 1; i--) {
        for (int s = 1; s <= n - i; s++)
            printf(" ");
        printf("*");
        if (i > 1) {
            for (int s = 1; s <= 2 * i - 3; s++)
                printf(" ");
            printf("*");
        }
        printf("\n");
    }
    return 0;
}
