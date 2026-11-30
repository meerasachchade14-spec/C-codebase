#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int age;
    printf("Enter the age:");
    scanf("%d",&age);
    age >=18 ? printf("adult\n") : printf("child\n");
    return 0;
}