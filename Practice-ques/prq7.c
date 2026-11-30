/*solve the below are they valid or not:
1.int a = 8^8 :- valid but compiler dont give ans of 8^8 bcz'^'is XOR op and for power "pow" is used
2.int x; int y = x; :- valid bcz after x terminator(;)is there
3.int x,y = x; :- invalid bcz comma is there
4.char stars = '**'; :- invalid bcz ** two characters is there
*/
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int a = 8^8;
    int x; int y = x;
    int m,n=x;
    char stars = '**';
    printf("%d\n",a);
    printf("%d\n",x);
    printf("%d\n",m,n);
    printf("%c\n",stars);
    return 0;
}