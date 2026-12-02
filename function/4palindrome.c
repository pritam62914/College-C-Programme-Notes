#include<stdio.h>
int check_palindrome(int);
void main()
{
   int x;
   printf("Enter the No. = ");
   scanf("%d",&x);
   
   (check_palindrome(x) == 1) ? printf("It is a Palindrome Number") : printf("It is not a Palindrome Number");
}
int check_palindrome(int n)
{
    int rem,rev=0,temp;
    for(temp=n;n>0;n=n/10)
    {
        rem=n%10;
        rev=(rev*10)+rem;
    }
    if(rev == temp)
        return 1;
    else
        return 0;
}
