#include<stdio.h>
#include<conio.h>
#include<math.h>

int main()
{
    int age=22;
    int *ptr=&age;

    //address of age
    printf("%p\n",&age);

    //address of age in normalform
    printf("%u\n",&age);

    //address of age,ptr & ptr's address in typecast normal form
    printf("%u\n",&age);
    printf("%u\n",ptr);
    printf("%u\n",&ptr);
    
    return 0;
}