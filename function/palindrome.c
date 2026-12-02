//WAP to print palindrome no using func 1st type

#include<stdio.h>
void palindrome();
void main()
{
    palindrome();
    palindrome();
    palindrome();
}
void palindrome()
{
    int n,rem,s=0,x;
    printf("enter your no = ");
    scanf("%d",&n);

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