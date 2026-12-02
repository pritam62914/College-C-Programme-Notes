//WAP to print Leap year num using func 3rd type

#include<stdio.h>
int lyear();
int l;
void main()
{
    int y;
    y=lyear();
    (y==0)?printf("It's a Leap year"):(y==1)?printf("It's a Leap year"):printf("It's not a Leap yaer");
}
int lyear()
{
    printf("Enter your 3 no = ");
    scanf("%d",&l);
    
    if(l%400==0)
     return 0;
    else if(l%4==0 && l%100!=0)
     return 1;
    else
     return 2;
}