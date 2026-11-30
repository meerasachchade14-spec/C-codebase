
float asq(float side);
float acir(float radius);
float arec(float x,float y);

int main()
{
    float side,x,y,radius;
    printf("Enter the value of side:");
    scanf("%f",&side);
    printf("Enter the value of radius:");
    scanf("%f",&radius);
    printf("Enter the value of x:");
    scanf("%f",&x);
    printf("Enter the value of y:");
    scanf("%f",&y);
    asq(side);
    acir(radius);
    arec(x,y);
    printf("The area of square is:%f\n",asq(side));
    printf("The area of circle is:%f\n",acir(radius));
    printf("The area of rectangle is:%f\n",arec(x,y));
}

float asq(float side)
{
    return side*side;
}

float acir(float radius)
{
    return 3.14*radius*radius;
}

float arec(float x, float y)
{
    return x*y;
}