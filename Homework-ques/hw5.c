#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{ 
    int num1,num2;
    printf("Enter the value of num1:");
    scanf("%d",&num1);
    printf("Enter the value of num2:");
    scanf("%d",&num2);
    printf("The min num is :%d",(num1<num2)&&(num2<num1));
    return 0;
}