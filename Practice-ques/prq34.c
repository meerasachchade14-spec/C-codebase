#include<stdio.h>
#include<conio.h>
#include<math.h>

float conTemp(float c);

int main()
{
    float far = conTemp(0);
    printf("far : %f",far);
    return 0;
}

float conTemp(float c)
{
    float far = c*(9/5)+32;
    return far;
}