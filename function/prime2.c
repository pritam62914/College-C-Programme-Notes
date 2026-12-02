//WAP to print Prime no using func 2nd type

#include<stdio.h>
void prime(int);
void main()
{
    int n;
    printf("Enter your Number= ");
    scanf("%d",&n);
    prime(n);
}
void prime(int n)
{
    int i,f=0;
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