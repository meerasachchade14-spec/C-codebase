#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    char x;
    printf("Enter the value of x:");
    scanf("%c",&x);
    if((x>='a') && (x<='z') || (x>='A') && (x<='Z'))
    {
        printf("The value of x is an alphabet\n");
    }
    else if((x>='1' && x<='9'))
    {
        printf("The value of x is an integer\n");
    }
    else if((x>='!'&&x<='*'))
    {
        printf("The value of x is a special character\n");
    }
    else
    {
        printf("WRONG INPUT\n");
    }
    return 0;
}