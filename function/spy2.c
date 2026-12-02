//WAP to print spy no using func 2nd type

#include<stdio.h>
void spy(int);
void main()
{
    int n;
    printf("Enter your Number= ");
    scanf("%d",&n);
    spy(n);
}
void spy(int n){
    int i,s1=0,s2=1,rem;
    for(i=n;n>0;n=n/10){
        rem=n%10;
        s1=s1+rem;
        s2=s2*rem;
    }
    if(s1==s2)
     printf("%d is a Spy Number",i);
    else
     printf("%d isn't a Spy Number",i);
}