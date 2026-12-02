//WAP to check wheather a no is even or not
#include<stdio.h>
void main()
{
    int x;
    printf("Enter your no = ");
    scanf("%d",&x);
    if(x==0)
     printf("Neutral");
    else if(x%2==0)
     printf("even");
     else
     printf("Odd");
}