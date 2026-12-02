//WAP to print armstrong no using func 2nd type

#include<stdio.h>
#include<math.h>
void armstrong(int);
void main()
{
    int n;
    printf("Enter your number= ");
    scanf("%d",&n);
    armstrong(n);
}
void armstrong(int n)
{
    int i,x,s=0,s2=0,c=0,p,rem;
    for(x=n;n>0;n=n/10){
        c++;
    }
    for(n=x;n>0;n=n/10){
        rem=n%10;
        p=pow(rem,c);
        s2=s2+p;
    }
    if(s2==x)
     printf("%d is Armstrong Number",x);
    else
     printf("%d isn't a Armstrong Number",x);
}
