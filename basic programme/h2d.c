//WAP to convert hour to day
#include<stdio.h>
void main()
{
    int d,h;
    printf("Enter the hour = ");
    scanf("%d",&h);
    d=h/24;
    h=h%24;
    printf("Day = %d Hour = %d",d,h);
}