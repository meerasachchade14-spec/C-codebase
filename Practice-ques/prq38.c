#include<stdio.h>
#include<conio.h>
#include<math.h>

    //call by value

    void swap(int a,int b);

    int main()
    {
        int x=3;
        int y=5;
        swap(x,y);
        printf("x=%d and y=%d\n",x,y);
        return 0;
    }

    void swap(int a,int b)
    {
        int t=a;
        int a=b;
        int b=t;
        printf("a=%d and b=%d\n",a,b);

    }
//call by refrence

void _swap(int *a,int *b);

int main()
{
    int x=3;
    int y=5;
    _swap(&x,&y);
    printf("x=%d and y=%d\n",x,y);
    return 0;
}

void _swap(int *a,int *b)
{
    int t=*a;
    int *a=*b;
    int *b=t;
}
