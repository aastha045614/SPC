// print a Hourglass

 #include <stdio.h>
 int main() {
 // Upper half: inverted pyramid
 for (int i = 0; i < 5; i++) {
 for (int j = 0; j < i; j++) printf(" ");
 for (int k = 0; k < 5- i; k++) printf("* ");
 printf("\n");
 }
 // Lower half: pyramid (skip top row to avoid repeating centre)
 for (int i = 1; i < 5; i++) {
 for (int j = 0; j < 4- i; j++) printf(" ");
 for (int k = 0; k <= i; k++) printf("* ");
 printf("\n");
 }
 return 0;
 }
