#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>
int main()
{
    char str1[]="Meera";
    char str2[]="Meera";
    int result=strcmp(str1,str2);
     if(result==0)
     {
        printf("The strings are equal\n");
     }
     else
     {
        printf("The strings are not equal\n");
     }
     return 0;
}