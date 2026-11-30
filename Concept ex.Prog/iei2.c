#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int x,y;
    printf("Enter the value of X:");
    scanf("%d",&x);
    printf("Enter the value of y:");
    scanf("%d",&y);
    if(x<y)
    {
        printf("x is less than y\n",x,y);
    }
    else if(x>y)
    {
        printf("x is greater than y\n",x,y);
    }
    else
    {
        printf("x is equal to y");
    }
    return 0;
}