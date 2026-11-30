#include<stdio.h>
#include<conio.h>
#include<math.h>

void printstring(char arr[]);

int main()
{
    char Firstname[]="Meera";
    char Lastname[]="Sachchade";

    printstring(Firstname);
    printstring(Lastname);
    return 0;
}

void printstring(char arr[])
{
    for(int i=0;arr[i]!='\0';i++)
    {
        printf("%c",arr[i]);
    }
    printf("\n");
}