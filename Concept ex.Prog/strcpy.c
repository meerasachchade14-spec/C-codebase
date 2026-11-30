#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>
int main()
{
    char str1[]="Meera";
    char str2[]="Raj";
    strcpy(str2,str1);
    printf("The new string is:%s\n",str2);
    return 0;
}