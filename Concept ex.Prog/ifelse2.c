#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int x,y;
    printf("Enter the value of x:");
    scanf("%d",&x);
    printf("Enter the value of y:");
    scanf("%d",&y);

    if(x>y)
    {
        printf("The value of x is greater than y\n",x,y);
    }
    else
    {
        printf("The value of x is less than y\n",x,y);
    }
    return 0;
}