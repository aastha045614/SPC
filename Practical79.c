/*
Strong Number Check bookmark_border
Problem Statement:

A Strong number equals the sum of the factorials of its digits. Write two functions:

int factorial(int d), which returns d!
int isStrong(int n), which calls factorial() for each digit
Print whether the given number is a Strong number.

Input Format:

A single integer n.

Output Format:

Print Strong or Not Strong.

Constraints: 1 ≤ n ≤ 10⁶

Sample Input:



145
Sample Output:



Strong
Explanation:

1! + 4! + 5! = 1 + 24 + 120 = 145, which equals the number itself, so 145 is Strong.*/

#include <stdio.h>
int factorial(int d) {
    int result = 1;
    for (int i = 2; i <= d; i++) {
        result *= i;
    }
    return result;
}
int isStrong(int n) {
    int temp = n;
    int sum = 0;
    while (temp > 0) {
        int d = temp % 10;
        sum += factorial(d);
        temp /= 10;
    }
    return sum == n;
}
int main() {
    int n;
    scanf("%d", &n);
    if (isStrong(n)) {
        printf("Strong\n");
    } 
    else {
        printf("Not Strong\n");
    }
    return 0;
}
