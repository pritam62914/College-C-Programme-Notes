//WAP to print armstrong no using func 1st type

#include<stdio.h>
#include<math.h>
void armstrong();
void main()
{
    armstrong();
}
void armstrong()
{
    int n,i,x,s=0,s2=0,c=0,p,rem;
    printf("Enter your number= ");
    scanf("%d",&n);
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
