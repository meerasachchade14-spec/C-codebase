//Take a number from user and outputs its cube
#include<stdio.h>
#include<conio.h>
int main()
{
    int m;
    float cube;
    printf("Enter the value of m:");
    scanf("%d\n",&m);
    cube = m*m*m;
    printf("The cube of m is:%f",cube);
    return 0;
}