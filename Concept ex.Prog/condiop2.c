#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int x,y,max,min;
    printf("Enter the value of x:");
    scanf("%d",&x);
    printf("Enter the value of y:");
    scanf("%d",&y);
    max = (x>y) ? x:y;
    min = (x<y) ? x:y;
    printf("maximum of %d and %d is : %d\n",x,y,max);
    printf("minimum of %d and %d is : %d\n",x,y,min);
    return 0;
}