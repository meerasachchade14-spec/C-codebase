#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    int fact=1;
    for(int i=1;i<=n;i++)
    {
        fact = fact*i;
    }
    printf("The fact is: %d",fact);
    return 0;
}