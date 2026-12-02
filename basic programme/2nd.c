//WAP to print ADD, SUB, MULTI, & DIV in C programming
#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter your 2 no = ");
    scanf("%d%d",&a,&b);
    c=a+b;
    printf("The ADD is %d ",c);
    printf("\nSub = %d",a-b);
    printf("\nMulti = %d",a*b);
    printf("\nDiv = %d",a/b);
    
}