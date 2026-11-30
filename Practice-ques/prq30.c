#include<stdio.h>
#include<conio.h>
#include<math.h>

int sum(int n);

int main()
{
    printf("The sum is:%d",sum(5));
}

int sum(int n)
{
    if(n==1)
    {
        return 1;
    }
    int sumnm1 = sum(n-1);
    int sumn = sumnm1+n;
    return sumn;
}