//WAP to print greatest among 3 num using func 3rd type

#include<stdio.h>
int grt3();
int a,b,c;
void main()
{
    int r;
    r=grt3();
    (r==0)?printf("%d is greatest and rest both are equal",a):(r==1)?printf("%d is greatest and rest both are equal",b):(r==2)?printf("%d is greatest and rest both are equal",c):(r==3)?printf("%d is greatest among all",a):(r==4)?printf("%d is greatest among all",b):(r==5)?printf("%d is greatest among all",c):printf("All are equal");
}
int grt3()
{
    printf("Enter your 3 no = ");
    scanf("%d %d %d",&a,&b,&c);
    
    if(a>b && b==c)
     return 0;
    else if(b>c && c==a)
     return 1;
    else if(c>a && a==b)
     return 2;
    else if(a>b && a>c)
     return 3;
    else if(b>c && b>a)
     return 4;
    else if(c>a && c>b)
     return 5;
    else
     return 6;
}