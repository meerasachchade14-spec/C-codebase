#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int x;
    printf("Enter the value of x:");
    scanf("%d",&x);
    if(x<=100)
    {
        if(x<=50)
        {
            printf("value of x is less than or equal to 50\n",x);
        }
        else
        {
            printf("value of x is greater than or equal to 50\n",x);
        }
    }
    else 
    {
        printf("value of x is greater than or equal to 100\n",x);
    }
    return 0;
}