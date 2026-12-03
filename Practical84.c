//calculator

#include <stdio.h>
int add(int x,int y)
{
  return x+y;
}
int product(int x,int y){
    return x*y;
}
int division(int x, int y){
    return x/y;
}
int subtract(int x,int y){
    return x-y;
}
int main()
{
    int a,b;
    int choice;
    
    printf("1.Addition\n");
    printf("2.Subtraction\n");
    printf("3.Multiplication\n");
    printf("4.Division\n");

    printf("Enter the choice=");
    scanf("%d",&choice);

    switch(choice){
        
        case 1:
        printf("Enter a=");
        scanf("%d",&a);
        printf("Enter b=");
        scanf("%d",&b);
        printf("The sum of two numbers is %d",add(a,b));
        break;

        case 2:
        printf("Enter a=");
        scanf("%d",&a);
        printf("Enter b=");
        scanf("%d",&b);
        printf("The difference of two numbers is %d",subtract(a,b));
        break;

        case 3:
        printf("Enter a=");
        scanf("%d",&a);
        printf("Enter b=");
        scanf("%d",&b);
        printf("The product of two numbers is %d", product(a,b));
        break;

        case 4:
        printf("Enter a=");
        scanf("%d",&a);
        printf("Enter b=");
        scanf("%d",&b);
        printf("The division of two numbers is %d",division(a,b));
        break;

        default:
        {
            printf("invalid input");
        }
    }

return 0;
}
