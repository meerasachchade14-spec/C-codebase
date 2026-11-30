#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    char x;
    printf("Enter the value of x:");
    scanf("%c",&x);

    if((x>='A') && (x<='Z'))
    {
        printf("The entered letter is in uppercase\n");
    }
    else if((x>='a') && (x<='z'))
    {
        printf("The entered letter is in lowercase\n");
    }
    else
    {
        printf("Wrong input\n");
    }
    return 0;
}