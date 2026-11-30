#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    char letter;
    printf("Enter the English letter:");
    scanf("%c",&letter);
    switch(letter)
    {
        case 'a': printf("The entered letter is vowel %c\n",letter);
        break;
        case 'e': printf("The entered letter is vowel %c\n",letter);
        break;
        case 'i': printf("The entered letter is vowel %c\n",letter);
        break;
        case 'o': printf("The entered letter is vowel %c\n",letter);
        break;                                           
        case 'u': printf("The entered letter is vowel %c\n",letter);
        break;

        default:
        if((letter>='a' && letter<='z'))
        {
            printf("The entered letter is a consonent %c\n",letter);
        }
        else
        {
            printf("Wrong input\n");
        }
        break;
    }
    return 0;
}