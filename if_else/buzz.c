//WAP to check wheather a number is Buzz number or not
#include<stdio.h>
void main()
{
    int x;
    printf("Enter your number = ");
    scanf("%d",&x);
    if(x==0)
     printf("%d is Neutral Number",x);
    else if(x%7==0 && x%10==7)
     printf("%d is a Buzz No",x);
    else
     printf("%d isn't a Buzz No",x);
}