//WAP to print Magic no using func with 1st type

#include<stdio.h>
void magic();
void main()
{
    magic();
    magic();
}
void magic()
{
    int n,s=0,rem,x,s1=0;
    printf("enter your no = ");
    scanf("%d",&n);

    for(x=n;n>0;n=n/10)
    {
        rem= n%10;
        s=s+rem;
    }
    for(;s>0;s=s/10)
    {
        s1=s1+(s%10);
    }
    if(s1==1)
     printf("%d is a Magic no\n",x);
    else
     printf("%d is Not a Magic no\n",x);
}