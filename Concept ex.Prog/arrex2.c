#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    //initialization of array
    int a[5];
    a[0]=1;
    a[1]=2;
    a[2]=3;
    a[3]=4;
    a[4]=5;

    for(int i=0;i<5;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}