/*print this statements
1.If its sunday and its snowing=true
2.If its monday and its raining=true
3.If a number is greater than 9 and less than 100=true
*/
#include<stdio.h>
#include<conio.h>
#include<math.h>
int main()
{
    int sunday;
    int snowing;
    int true,false;
    true = sunday && snowing;
    printf("%d\n",true);
    int monday;
    int raining;
    true = monday || raining;
    printf("%d\n",true);
    int x;
    printf("Enter the value of x:");
    scanf("%d\n",&x);
    true = (x>9) && (x<100);
    printf("%d\n",true);
    return 0;
}
