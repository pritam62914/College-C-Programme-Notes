//WAP to print Kapraker no using func 2nd type

#include<stdio.h>
#include<math.h>
void kapraker(int);
void main()
{
    int n;
    printf("Enter your Number= ");
    scanf("%d",&n);
    kapraker(n);
}
void kapraker(int n)
{
    int x,sq,c=0,p,a,b;
    x=n;
    for(;n>0;n=n/10)
    {
        c++;
    }
    sq=x*x;
    p=pow(10,c);
    a=sq%p;
    b=sq/p;
    if(a+b==x)
        printf("%d is a Kapraker Number",x);
    else
        printf("%d isn't a Kapraker Number",x);
}