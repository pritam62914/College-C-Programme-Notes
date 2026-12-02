//WAP to calculate the circumference and area of a Circle
#include<stdio.h>
void main()
{
    float r,circum,ar;
    printf("Enter your Radius = ");
    scanf("%f",&r);
    circum=2*3.14*r;
    ar=3.14*r*r;
    printf("Circumference = %f \n Area = %f",circum,ar);
}