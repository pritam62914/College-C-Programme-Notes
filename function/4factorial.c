#include<stdio.h>
int factorial(int);
void main()
{
   int x;
   printf("Enter the No. = ");
   scanf("%d",&x);
   printf("Factorial = %d",factorial(x));
}
int factorial(int n)
{
    int i,f=1;
    for(i=1;i<=n;i++)
    {
        f=f*i;
    }
    return f;
}
