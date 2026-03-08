#include<stdio.h>

void circle(float r)
{
    float area,c;

    area=3.14*r*r;
    c=2*3.14*r;

    printf("Area = %f\n",area);
    printf("Circumference = %f",c);
}

int main()
{
    float r;

    printf("Enter radius: ");
    scanf("%f",&r);

    circle(r);

    return 0;
}