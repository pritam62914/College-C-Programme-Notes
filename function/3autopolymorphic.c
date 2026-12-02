//WAP to print Autopolymorphic num using func 3rd type

#include<stdio.h>
int amorphic();
int a;
void main()
{
    int y;
    y=amorphic();
    (y==0)?printf("It's a Autopolumorphic Number"):printf("It's not a Autopolymorphic Number");
}
int amorphic()
{
    printf("Enter your 3 no = ");
    scanf("%d",&a);
    
    if((a*a)%10==a || (a*a)%100==a)
     return 0;
    else
     return 2;
}