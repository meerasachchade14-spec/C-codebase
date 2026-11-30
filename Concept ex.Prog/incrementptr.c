#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
    int a=5;
    int*p;
    p=&a;
    printf("Address of p variable is %u\n",p);
    p=p+1;
    printf("Address after increment is %u\n",p);
    return 0;
}