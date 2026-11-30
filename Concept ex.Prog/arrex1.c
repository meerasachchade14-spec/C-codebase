#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
    int marks[3];

    printf("Enter marks of physics:");
    scanf("%d",&marks[0]);
    printf("Enter marks of maths:");
    scanf("%d",&marks[1]);
    printf("Enter marks of chemistry:");
    scanf("%d",&marks[2]);
    printf("physics=%d,maths=%d,chemistry=%d",marks[0],marks[1],marks[2]);
    return 0;
}