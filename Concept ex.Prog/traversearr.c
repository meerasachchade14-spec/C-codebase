#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int aadhar[5];

    //input of aadhar num
    int *ptr=&aadhar[0];
    for(int i=0;i<5;i++)
    {
        printf("%d index:",i);
        scanf("%d",ptr+i);//or (ptr+i) instead of aadhar[i]
    }

    //output for aadhar num
    for(int i=0;i<5;i++)
    {
        printf("%d index:",i,(ptr+i));//or (ptr+i) instead of aadhar[i]
    }
    return 0;
}