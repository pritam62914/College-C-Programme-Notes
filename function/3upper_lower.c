//WAP to print Upper and lower case using func 3rd type

#include<stdio.h>
int upperlower();
char a;
void main()
{
    int y;
    y=upperlower();
    (y==0)?printf("%c",a+32):(y==1)?printf("%c",a-32):printf("%c");
}
int upperlower()
{
    printf("Enter your character = ");
    scanf("%c",&a);
    
    if(a>=65 && a<=90)
     return 0;
    else if(a>=97 && a<=122)
     return 1;
    else
     return 2;
}