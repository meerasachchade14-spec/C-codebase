//write a program to convert celcius into kelvin
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    float kelvin,celcius;
    printf("Enter the value of calcius:");
    scanf("%f",&celcius);
    kelvin = 273.15+celcius;
    printf("The entered celcius into kelvin is:%f",kelvin);
    return 0;
}