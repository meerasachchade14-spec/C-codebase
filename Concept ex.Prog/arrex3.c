#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    // compiletime initialization of array
    int a[5]={10,20,30,40,50};
    
    for(int i=0;i<5;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}