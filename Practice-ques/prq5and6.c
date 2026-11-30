#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int x,even,odd;
    printf("Enter the value of x:");
    scanf("%d",&x);
    even = x%2==0;
    odd = x%2!=0;
    printf("The entered value x is even %d\n",even);
    printf("The entered value x is odd %d",odd);
    return 0;
}