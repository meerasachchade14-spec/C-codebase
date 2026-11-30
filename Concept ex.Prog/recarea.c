//write a program to calculate area of rectangle
#include<stdio.h>
#include<math.h>
int main()
{
    int length,width;
    float area;
    printf("Enter the length:");
    scanf("%d",&length);
    printf("Enter the width:");
    scanf("%d",&width);
    area = length*width;
    printf("The area is:%f",area);
    return 0;
}