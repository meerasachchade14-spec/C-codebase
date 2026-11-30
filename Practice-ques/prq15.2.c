#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int n;
    printf("Enter the no:");
    scanf("%d",&n);

    int sum=0;
    int i;
    for(i=1;i<=n;i++)
    {
        sum = sum+i;
    }
        printf("The sum is %d\n",sum);
    for(int i=n;i>=1;i--)
    {
        printf("%d\n",i);
    }
    return 0;
}