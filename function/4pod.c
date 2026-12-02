#include<stdio.h>
int product_of_digit(int);
void main()
{
   int x;
   printf("Enter the No. = ");
   scanf("%d",&x);
   printf("Product of Digit = %d",product_of_digit(x));
}
int product_of_digit(int n)
{
    int rem,p=1;
    for(;n>0;n=n/10)
    {
        rem=n%10;
        p=p*rem;
    }
    return p;
}
