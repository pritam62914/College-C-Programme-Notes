//WAP to print disarium no using func 2nd type

#include<stdio.h>
#include<math.h>
void disarium(int);
void main()
{
    int n;
    printf("Enter your number= ");
    scanf("%d",&n);
    disarium(n);
}
void disarium(int n)
{
    int p,x,c=0,rem,s1=0;
    for(x=n;n>0;n=n/10){
        c++;
    }
    for(n=x;n>0;n=n/10){
        rem=n%10;
        p=pow(rem,c);
        c--;
        s1=s1+p;
    }
    if(s1==x)
     printf("%d is a Disarium Number",x);
    else
     printf("%d isn't a Disarium Number",x);
}