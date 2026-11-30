#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>

void slice(char str[],int n,int m);

int main()
{
    char str[]="Helloworld";
    slice(str, 3,6);
}

void slice(char str[],int n,int m)
{
    char newstr[50];
    int j=0;
     for(int i=n;i<=m;i++,j++)
     {
        newstr[j]=str[i];
     }
     newstr[j]='\0';
     puts(newstr);
}