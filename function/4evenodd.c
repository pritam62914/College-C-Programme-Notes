#include<stdio.h>
int check_even(int);
void main()
{
   int x;
   printf("Enter the No. = ");
   scanf("%d",&x);
   
   (check_even(x) == 1) ? printf("Number is Even") : printf("Number is Odd");
}
int check_even(int n)
{
    if(n%2 == 0)
        return 1;
    else
        return 0;
}
