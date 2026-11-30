//write a program to perform all the airthmetic operations in one program
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int num1,num2;
    int sum,sub,multi;
    float div,mod;
    printf("Enter the value of num1:");
    scanf("%d",&num1);
    printf("Enter the value of num2:");
    scanf("%d",&num2);
    sum = num1+num2;
    sub = num1-num2;
    multi = num1*num2;
    div = num1/num2;
    mod = num1%num2;
    printf("The sum of two numbers is:%d\n",sum);
    printf("The sub of two numbers is:%d\n",sub);
    printf("The multi of two numbers is:%d\n",multi);
    printf("The div of two numbers is:%f\n",div);
    printf("The mod of two numbers is:%f\n",mod);
    return 0;
}