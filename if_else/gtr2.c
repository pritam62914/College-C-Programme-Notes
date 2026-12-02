//WAP to check wheater greater between 2 number
#include<stdio.h>
void main()
{
    int a,b;
    printf("Enter your 2 no = ");
    scanf("%d%d",&a,&b);
    if(a>b)
     printf("%d is greatest",a);
    else if(b>a)
     printf("%d is greatest",b);
    else
     printf("Both are equal");
}