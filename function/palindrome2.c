//WAP to print palindrome no using func 2nd type

#include<stdio.h>
void palindrome(int);
void main()
{
    int n;
    printf("enter your no = ");
    scanf("%d",&n);
    palindrome(n);
}
void palindrome(int n)
{
    int rem,s=0,x;

    for(x=n;n>0;n=n/10)
    {
        rem = n%10;
        s=(s*10)+rem;
    }
    if(x==s)
     printf("%d is Palindrome\n",x);
    else
     printf("%d is Not Palindome\n",x);
}