//WAP to cal. Simple interest (given, principal, rate, time)
#include<stdio.h>
void main()
{
    int p,r,t,si;
    printf("Enter your Pricipal, rate, and time = ");
    scanf("%d%d%d",&p,&r,&t);
    si=(p*r*t)/100;
    printf("Simple interest = %d\n",si);
    printf("Total amount = %d",p+si);
}