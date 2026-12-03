/*
A door lock stores a numeric passcode (pin). A visitor gets at most 3 attempts (a1, a2, a3). The lock stops asking as soon
as the correct passcode is entered or the third attempt is used. Print GRANTED 1, GRANTED 2, or GRANTED 3
depending on which attempt succeeded first, or LOCKED if all three fail.
Constraints: 0 <= pin, a1, a2, a3 <= 9999 | Sample Input: 4821 1111 4821 0000 | Sample Output: GRANTED 2*/

#include <stdio.h>
int main(void)
{
    int pin, a1, a2, a3;
    scanf("%d %d %d %d", &pin, &a1, &a2, &a3);
    if (a1 == pin) {
        printf("GRANTED 1");
    }
    else if (a2 == pin) {
        printf("GRANTED 2");
    }
    else if (a3 == pin) {
        printf("GRANTED 3");
    }
    else {
        printf("LOCKED");
    }
    return 0;
}
