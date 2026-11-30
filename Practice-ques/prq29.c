#include<stdio.h>
#include<conio.h>
#include<math.h>

int sq(int a);

int main()
{
    int a;
    printf("Enter the value of a:");
    scanf("%d",&a);
    sq(a);
}

int sq(int a)
{
    int n=2;
    pow(a,n);
    printf("The square of a is:%d",a*a);
}