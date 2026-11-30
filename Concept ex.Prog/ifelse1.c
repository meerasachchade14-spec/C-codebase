#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int age;
    printf("Enter the age:");
    scanf("%d",&age);

    if(age>=18)
    {
        printf("adult\n");
    }
    else 
    {
        printf("child\n");
    }
    return 0;
}