//WAP to print Buzz num using func 3rd type

#include<stdio.h>
int buzz();
int a;
void main()
{
    int y;
    y=buzz();
    (y==0)?printf("%d is a Neutral num",a):(y==1)?printf("%d is a Buzz Num",a):printf("%d is not a Buzz num");
}
int buzz()
{
    printf("Enter your character = ");
    scanf("%d",&a);
    
    if(a==0)
     return 0;
    else if(a%7==0 && a%10==7)
     return 1;
    else
     return 2;
}