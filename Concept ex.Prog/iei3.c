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
        printf("adult\n",age);
        printf("They can drive\n",age);
    }
    else if((age<=18) && (age>=12))
    {
        printf("Teenagers\n",age);
    }
    else
    {
        printf("child\n",age);
    }
    return 0;
}