//parimeter of rectangle
#include<stdio.h>
#include<math.h>
int main()
{
    int length,width;
    float perimeter;
    printf("Enter the length of the rectangle:");
    scanf("%d\n",&length);
    printf("Enter the width of the rectangle:");
    scanf("%d\n",&width);
    perimeter = 2*(length+width);
    printf("The perimeter of the rectangle is:%f",perimeter);
    return 0;
}