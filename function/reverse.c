//WAP to print reverse of an array using func 1st type

#include<stdio.h>
void rev();
void main()
{
    rev();
    rev();
    rev();
}
void rev()
{
    int n,rem,s=0;
    printf("Enter your no = ");
    scanf("%d",&n);
    
    for(;n>0;n=n/10)
    {
        rem = n%10;
        s=(s*10)+rem;
    }
    printf("Reverse = %d\n",s);
}