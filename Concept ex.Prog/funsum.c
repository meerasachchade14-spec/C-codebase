#include<stdio.h>
#include<conio.h>
#include<math.h>

int sum(int a,int b);

int main()
{
    int a,b;
    printf("Enter value of a:");
    scanf("%d",&a);
    printf("Enter value of b:");
    scanf("%d",&b);
    int s = (a+b);
    printf("The sum is %d",s);
    return 0;
}

int sum(int a,int b)
{
   return a+b;
}