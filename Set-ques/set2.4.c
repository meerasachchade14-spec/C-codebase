//Write a program to swap value of two digits without using third variable
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a,b;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    a = a+b;
    b = a-b;
    a = a-b;
    printf("The values after swapping is \n");
    printf("The value of a is :%d",a);
    printf("The value of b is :%d",b);
    return 0;
}