//WAP to print neon no using func 2nd type

#include<stdio.h>
void neon(int);
void main()
{
    int n;
    printf("Enter your Number= ");
    scanf("%d",&n);
    neon(n);
}
void neon(int n){
    int i,rem,s=0;
    for(i=n*n;i>0;i=i/10){
        rem=i%10;
        s=s+rem;
    }
    if(s==n)
     printf("%d is a Neon Number",n);
    else 
     printf("%d isn't a Neon Number",n);
}