//write a program to print your name and address
#include<stdio.h>
#include<conio.h>
void main()
{
    char name[100];
    char address[100];
    printf("Enter your name:\n");
    scanf("%s\n",&name);
    printf("Enter your address:\n");
    scanf("%s\n",&address);
    printf("Your name is:%s\n",name);
    printf("Your address is:%s\n",address);

}