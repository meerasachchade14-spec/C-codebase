#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a,b,m1,m2,m3,m4,m5,m6,m7;
    printf("Enter the value of a:");
    scanf("%d",&a);
    printf("Enter the value of b:");
    scanf("%d",&b);
    m1 = a&b;
    m2 = a|b;
    m3 = a^b;
    m4 = a>>b;
    m5 = a<<b;
    m6 = ~b;
    m7 = ~a;
    printf("The value of bitwise AND op is:%d\n",m1);
    printf("The value of bitwise OR op is:%d\n",m2);
    printf("The value of bitwise XOR op is:%d\n",m3);
    printf("The value of bitwise LEFTSHIFT op is:%d\n",m4);
    printf("The value of bitwise RIGHTSHIFT op is:%d\n",m5);
    printf("The value of bitwise COMPLEMENT op is:%d\n",m6);
    printf("The value of bitwise COMPLIMENT op is:%d\n",m7);
    return 0;
}