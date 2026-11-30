#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>
int main()
{
    char str[50];
    char ch;
    int i=0;
    while(ch!='\n')
    {
        scanf("%c",&ch);
        str[i]=ch;
        i++;
    }
    str[i]='\0';
    puts(str);
}