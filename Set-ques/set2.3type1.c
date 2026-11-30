//Write a program to swap value of two digits by using third variable
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a,b,c;
    printf("Enter the values of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    c = a;
    a = b;
    b = c;
    printf("The values after swapping\n");
    printf("The value of a after swapping is :%d\n",a);
    printf("The value of b after swapping is :%d",b);
    return 0;
}