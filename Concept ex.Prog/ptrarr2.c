#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    char *a[4]={"Hi","I","Am","Meera"};
    int i=0;
    for(i=0;i<4;i++)
    {
        printf("Value of a[%d] is = %s\n",i,a[i]);
    }
    return 0;
}