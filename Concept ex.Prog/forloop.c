#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int i;
    int square,cube;
    printf("NUMBER\tSQUARE\tCUBE\n");
    printf("====\t====\t====\n");
    for(i=1;i<=10;i++)
    {
        square = i*i;
        cube = i*i*i;
        printf("%d\t%d\t%d\t\n",i,square,cube);
    }
    return 0;
}