#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>
int main()
{
    char str1[50]="I Love";
    char str2[]=" Meera";
    strcat(str1,str2);
    printf("Concated string is:%s",str1);
    return 0;
}