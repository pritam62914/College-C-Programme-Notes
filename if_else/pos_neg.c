//WAP to check wheather a no is positive or not
#include<stdio.h>
void main()
{
    int x;
    printf("Enter your number = ");
    scanf("%d",&x);
    if(x>0)
     printf("Poditive");
    else if(x==0)
     printf("neutral");
    else
     printf("Negative");
}