#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>

void checkChar(char str[],char ch);

int main()
{
    char str[]="meera";
    char ch='p';
    checkChar(str,ch);
}

void checkChar(char str[],char ch)
{
    for(int i=0;str[i]!='\0';i++)
    {
        if(str[i]==ch)
        {
            printf("The character is present\n");//tu rangai jane rang ma
            return;
        }
    }
    printf("The character is not present\n");
}