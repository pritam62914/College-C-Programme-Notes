//WAP to print Kapraker no using func 1st type

#include<stdio.h>
#include<math.h>
void kapraker();
void main()
{
    kapraker();
}
void kapraker()
{
    int n,x,sq,c=0,p,a,b;
    printf("Enter your Number= ");
    scanf("%d",&n);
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