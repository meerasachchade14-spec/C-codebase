//avg of three variables 
#include<stdio.h>
#include<math.h>
int main()
{
    int a,b,c,sum;
    float avg;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    printf("Enter the value of c:");
    scanf("%d",&c);
    sum = a+b+c;
    printf("The sum is:%d",sum);
    avg = sum/3;
    printf("The avg is:%f",avg);
    return 0;
}