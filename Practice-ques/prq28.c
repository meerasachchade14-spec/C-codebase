#include<stdio.h>
#include<conio.h>
#include<math.h>
void namaste();
void bonjour();

int main()
{
   printf("Enter f for french & i for indian:");
   char ch;
   scanf("%c",&ch);
   if(ch =='i')
   {
     printf("namaste");
   }
    else
    {
      printf("bonjour");
    }
   }

   void namaste()
   {
    printf("namaste\n");
   }
   void bonjour()
   {
    printf("bonjour\n");
   }

