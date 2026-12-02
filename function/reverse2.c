//WAP to print reverse of an array using func 2nd type

#include<stdio.h>
void rev(int);
void main()
{
    int n;
    printf("Enter your no = ");
    scanf("%d",&n);
    rev(n);
}
void rev(int n)
{
    int rem,s=0;
    for(;n>0;n=n/10)
    {
        rem = n%10;
        s=(s*10)+rem;
    }
    printf("Reverse = %d\n",s);
}