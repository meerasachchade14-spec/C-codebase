#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int arr[3][3];
    int i,j;
    printf("Enter array elements:\n");

    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            scanf("%d",&arr[i][j]);
        }
    }

    printf("The entered elements are:\n");
    for(i=0;i<3;i++)
    {
        for(j=0;j<3;j++)
        {
            printf("%d\n",arr[i][j]);
        }
    }

    return 0;
}