#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int n;

    do
    {
      printf("Enter the value of n:");
      scanf("%d",&n);
      printf("%d\n",n);
      if(n % 2 !=0)
      {
        break;
      }
    } while (1);
    printf("Program completed thanks :)");
    return 0;    
}