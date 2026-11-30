#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int alphabet;
    char x;
    printf("Enter the value of x:");
    scanf("%c",&x);
    alphabet = (x>='a' && x<='z') || (x>='A' && x<='Z');
    printf("The entered alphabet is %d",alphabet);
    return 0;
}