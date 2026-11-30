#include<stdio.h>
#include<conio.h>
#include<math.h>

void printtable(n);

int main()
{
    int n;
    printf("Enter the value of n:");
    scanf("%d",&n);
    printtable(n);
    return 0;
}

void printtable(n)
{
    for(int i=1;i<=10;i++)
    {
       printf("%d\n",i*n);
    }
}