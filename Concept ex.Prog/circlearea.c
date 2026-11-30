//area of circle
#include<stdio.h>
#include<math.h>
#define PI 3.14
int main()
{
    int radius;
    float area;
    printf("Enter the radius of the circle:");
    scanf("%d",&radius);
    area = 3.14*radius*radius;
    printf("The area is: %f",area);
    return 0;
    
}
