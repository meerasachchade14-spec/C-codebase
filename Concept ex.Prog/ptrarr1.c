#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a[5]={10,20,30,40,50};
    int i=0;
    int *p=a;
    for(i=0;i<5;i++)
    {
        printf("%d\n",*p);
        p++;
    }
    return 0;
}