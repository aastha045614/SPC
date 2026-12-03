//write a program to receive cartesian coordinates(x,y) and convert into polar coordinates

#include <stdio.h>
#include<math.h>
int main()
{
    int x,y;
    scanf("%d %d",&x,&y);
    int r= sqrt(x*x+y*y);
    int phi=atan(x/y);
    printf("%d,%d",r,phi);

return 0;
}
