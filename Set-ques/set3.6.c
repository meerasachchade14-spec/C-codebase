#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a,b,c;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    printf("Enter the value of c:");
    scanf("%d",&c);

    if((a>=b && a>=c))
    {
        printf("The max number is a\n");
    }
    else if((b>=a && b>=c))
    {
        printf("The max number is b\n");
    }
    else
    {
        printf("The max number is c\n");
    }
    return 0;
}