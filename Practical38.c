/*
Frequency of Each Element bookmark_border
Write a C program that reads N integers into an array and prints how many times each distinct element occurs. Print the elements in the order of their first appearance in the array.

Input Format

First line: an integer N.
Second line: N space-separated integers.
Output Format

One line per distinct element: the element and its frequency, separated by a space.
Constraints

1 ≤ N ≤ 100
-10^4 ≤ element ≤ 10^4
Sample Input

7
4 2 4 5 2 4 9
Sample Output

4 3
2 2
5 1
9 1*/

#include <stdio.h>

int main()
{
    int n;
    scanf("%d", &n);
    int a[100];
    for(int i=0;i<n;i++){
        scanf("%d", &a[i]);
    }
    for(int i=0;i<n;i++){
        int c=0;
        int f=0;
        for(int j=0;j<i;j++){
            if(a[i]==a[j]){
                f =1;
                break;
            }
        }
      if(f==0){
          for(int j=0;j<n;j++){
              if(a[i]==a[j]){
                  c++;
              }
          }
          printf("%d %d\n", a[i],c);
      }
    }
    return 0;
}
