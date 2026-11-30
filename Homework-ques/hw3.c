#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    char x;
    int digit;
    printf("Enter the value of x:");
    scanf("%c",&x);
    digit = (x>='0') && (x<='9');
    printf("The entered x is %d",digit);
    return 0;
}