#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int n;
    printf("Enter the no:");
    scanf("%d",&n);

    int sum=0;
    int i,j;
    for(i=1,j=n;i<=n && j>=1;i++,j--)
    {
        sum = sum+i;
        printf("%d\n",j);
    }
        printf("The sum is %d\n",sum);
}