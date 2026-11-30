#include<stdio.h>
#include<conio.h>
#include<math.h>
#include<string.h>
int main()
{
    char str1[]="This is a sample text";
    char str2[]="sample";
    
    char* result=strstr(str1,str2);

    if(result != NULL)
    {
        printf("Sub-string found at position:%d\n",result-str1);
    }
    else
    {
        printf("Sub-string not found\n");
    }
    return 0;
}