//Bank Transactions with Withdrawal Limits and Account Locking

#include <stdio.h>
int main()
{
    int balance, t;
    if (scanf("%d %d", &balance, &t) != 2)
        return 0;
    int withdrawn = 0, success = 0, failed = 0, ignored = 0;
    int consecutive_fails = 0;
    int locked = 0;
    for (int i = 0; i < t; i++)
    {
        char type;
        int amt;
        if (scanf(" %c %d", &type, &amt) != 2)
            break;
        if (locked == 1)
        {
            ignored++;
            continue;
        }
        if (type == 'D')
        {
            balance += amt;
            success++;
            consecutive_fails = 0;
        }
        else if (type == 'W')
        {
            if (amt % 100 == 0 &&
                amt <= 5000 &&
                withdrawn + amt <= 10000 &&
                balance - amt >= 1000)
            {
                balance -= amt;
                withdrawn += amt;
                success++;
                consecutive_fails = 0;
            }
            else
            {
                failed++;
                consecutive_fails++;
                if (consecutive_fails >= 3)
                    locked = 1;
            }
        }
    }
    printf("Final Balance: %d\n", balance);
    printf("Total Withdrawn: %d\n", withdrawn);
    printf("Successful: %d\n", success);
    printf("Failed: %d\n", failed);
    printf("Ignored: %d\n", ignored);
    if (locked)
        printf("Account: LOCKED\n");
    else
        printf("Account: ACTIVE\n");
    return 0;
}
