//WAP to print Magic no using func with 2nd type

#include<stdio.h>
void magic(int n);
void main()
{
    int n;
    printf("enter your no = ");
    scanf("%d",&n);
    magic(n);
}
void magic(int n)
{
    int s=0,rem,x,s1=0;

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