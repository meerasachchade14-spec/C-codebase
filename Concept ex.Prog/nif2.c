#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int marks;
    printf("Enter the marks:");
    scanf("%d",&marks);
    if((marks<=100) && (marks>95))
    {
        printf("A++\n");
    }
    else if((marks>=0) && (marks<=25))
    {
        printf("D\n");
    }
    else if((marks>25) && (marks<=50))
    {
        printf("C\n");
    }
    else if((marks>50) && (marks<=75))
    {
        printf("B\n");
    }
    else if((marks>75) && (marks<=100))
    {
        printf("A\n");
    }
    else 
    {
        printf("Invalid marks\n");
    }
    printf("Thank you from xaviers:)\n");
    if(marks<=100)
    {
        printf("NOTE-5 MARKS ARE FOR EXTRA GOOD HANDWRITING\n");
    }
    return 0;
}