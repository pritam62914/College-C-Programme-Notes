//WAP to convert second to hour 
#include<stdio.h>
void main()
{
    int s,h,m;
    printf("Enter the second = ");
    scanf("%d",&s);
    h=s/3600;
    m=s%3600;
    m=s/60;
    s=s%60;
    printf("Hour = %d \nMiniute = %d\nSecond = %d",h,m,s);
}
