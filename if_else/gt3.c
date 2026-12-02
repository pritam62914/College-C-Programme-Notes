//WAP to check greatest among three number
#include<stdio.h>
void main()
{
    int a,b,c;
    printf("Enter your 3 no = ");
    scanf("%d%d%d",&a,&b,&c);
    if(a==b && b==c)
     printf("All are equal");
    else if(a>b && b==c)
     printf("%d is greatest among them and both are equal",a);
    else if(b>c && c==a)
     printf("%d is greatest among them and both are equal",b);
    else if(c>a && a==b)
     printf("%d is greatest among them and both are equal",c);
    else if(a>b && a>c)
     printf("%d is greatest among them",a);
    else if(b>c && b>c)
     printf("%d is greatest among them",b);
    else
     printf("%d is greatest among them",c);
}