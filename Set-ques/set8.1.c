#include<stdio.h>
#include<conio.h>
#include<math.h>

void oddeven(int num);

int main()
{
    int num;
    printf("Enter the number:");
    scanf("%d",&num);
    oddeven(num);
    return 0;
}

void oddeven(int num)
{
    if(num%2==0)
    {
        printf("The no is even\n",num);
    }
    else
    {
        printf("The no is odd\n",num);
    }
}