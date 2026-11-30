#include<stdio.h>
#include<conio.h>
#include<math.h>

void dowork(int a,int b,int *sum,int *pro,int *avg);

int main()
{
    int a=2;
    int b=2;
    int sum;
    int pro;
    int avg;
    dowork(a,b,&sum,&pro,&avg);
    printf("sum is %d,pro is %d,avg is %d\n",sum,pro,avg);
    return 0;
}

void dowork(int a,int b,int *sum,int *pro,int *avg)
{
    *sum=a+b;
    *pro=a*b;
    *avg=a+b/2;
}