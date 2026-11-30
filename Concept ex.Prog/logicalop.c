#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
   int a=10;
   int b=5;
   int c=15;
   int result;

   result = (a>b)&&(c>a);
   printf("(a>b)&&(c>a) equals to %d\n",result);

   result = (a<c)||(b>c);
   printf("(a<c)||(b>c) equals to %d\n",result);

   result = !(a>b)&&(c>a);
   printf("!(a>b)&&(c>a) equals to %d\n",result);
   return 0;
}