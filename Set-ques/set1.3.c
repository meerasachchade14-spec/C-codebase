//Write a program to convert years into minutes
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int years,minutes;
    printf("Enter the year number:");
    scanf("%d",&years);
    minutes = years*365*24*60;
    printf("The years is equal to minutes is:%d",minutes);
    return 0;
}