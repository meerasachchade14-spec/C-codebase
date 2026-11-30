#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a;
    printf("Enter the value of a:");
    scanf("%d",&a);
    if(a%2==0)
    {
        printf("Even\n",a);
    }
    else if(a%2!=0)
    {
        printf("Odd\n",a);
    }
    else
    {
        printf("Wrong input\n");
    }
    return 0;
}