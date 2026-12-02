#include<stdio.h>
int reverse_number(int);
void main()
{
   int x;
   printf("Enter the No. = ");
   scanf("%d",&x);
   printf("Reverse of Number = %d",reverse_number(x));
}
int reverse_number(int n)
{
    int rem,rev=0;
    for(;n>0;n=n/10)
    {
        rem=n%10;
        rev=(rev*10)+rem;
    }
    return rev;
}
