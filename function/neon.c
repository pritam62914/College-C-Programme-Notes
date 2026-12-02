//WAP to print neon no using func 1st type

#include<stdio.h>
void neon();
void main()
{
    neon();
}
void neon(){
    int n,i,rem,s=0;
    printf("Enter your Number= ");
    scanf("%d",&n);
    for(i=n*n;i>0;i=i/10){
        rem=i%10;
        s=s+rem;
    }
    if(s==n)
     printf("%d is a Neon Number",n);
    else 
     printf("%d isn't a Neon Number",n);
}