#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    //runtime initialization of array
    int arr[5];
    int i=0,j=0;
    printf("Enter the value:\n");

    for(i=0;i<5;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("The entered value is:\n");

    for(j=0;j<5;j++)
    {
        printf("%d\n",arr[j]);
    }
    return 0;
}