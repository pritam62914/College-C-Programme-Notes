//WAP to check wheather a year is leap year or not
#include<stdio.h>
void main()
{
    int y;
    printf("Enter your year = ");
    scanf("%d",&y);
    if(y%400 == 0)
     printf("The year is Leap year");
    else if(y%4 == 0 && y%100 != 0)
     printf("The year is Leap year");
    else
     printf("The year isn't Leap year");
}