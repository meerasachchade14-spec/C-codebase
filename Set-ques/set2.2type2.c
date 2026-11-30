#include<stdio.h>
#include<conio.h>
int main()
{
  char lowercase,uppercase;
  printf("Enter a lowercase letter:\n");
  scanf("%c",&lowercase);
  uppercase = lowercase-'a'+'A';
  printf("The converted lowercase letter into uppercase is : %c",uppercase);
  return 0;
}
