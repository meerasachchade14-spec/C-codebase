#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>

void salting(char password[]);

int main()
{
    char password[50];
    scanf("%s",&password);
    salting(password);
}

void salting(char password[])
{
    char salt[]="123";
    char newpass[100];

    strcpy(newpass,password); //newpass="meera"
    strcat(newpass,salt); //newpass="meera"+"123"
    puts(newpass);
}