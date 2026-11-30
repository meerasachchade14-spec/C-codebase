#include<stdio.h>
#include<conio.h>
#include<math.h>

void calcprice(float a);

int main()
{
    float a = 100;
    calcprice(a);
    return 0;
}

void calcprice(float a)
{
    a = a + (0.18*a);
    printf("Final price is:%f",a);
}