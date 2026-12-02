//WAP to print Prime no using func 1st type

#include<stdio.h>
void prime();
void main()
{
    prime();
}
void prime()
{
    int i,n,f=0;
    printf("Enter your Number= ");
    scanf("%d",&n);
    for(i=2;i<=n;i++){
        if(n%i==0)
        f=1;
        break;
    }
    if(f==1)
     printf("%d isn't a Prime Number",n);
    else
     printf("%d is a Prime Number",n);
}