#include<stdio.h>
#include<conio.h>
#include<math.h>

int percentage(int sci,int math,int eng,int ss);

int main()
{
   int sci=85;
   int math=88;
   int eng=90;
   int ss=91;
   printf("Percentage is %d",percentage(sci,math,eng,ss));
   return 0;
}

int percentage(int sci,int math,int eng,int ss)
{
    int sum = sci+math+eng+ss;
    int percentage = (sum/4);
    return percentage;
}