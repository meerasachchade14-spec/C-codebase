#include<stdio.h>
#include<conio.h>
#include<math.h>

float averageFirstNNumbers(int n) 
{
    return (float)(n + 1) / 2;
}

int main()
 {
    int n;
    printf("Enter a number: ");
    scanf("%d", &n);
    if (n <= 0) 
    {
        printf("Please enter a positive integer.\n");
        return 1;
    }
    float avg = averageFirstNNumbers(n);
    printf("The average of the first %d natural numbers is: %.2f\n", n, avg);

    return 0;
}
