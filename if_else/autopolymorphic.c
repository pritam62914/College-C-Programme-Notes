//AUtopolumorphic Number
#include<stdio.h>
void main()
{
    int x;
    printf("Enter your no = ");
    scanf("%d",&x);
    if((x*x)%10 == x || (x*x)%100==x)
     printf("The no is Autopolymorphic Number");
    else
     printf("The no isn't Autopolymorphic Number");
}