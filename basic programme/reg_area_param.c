//WAP to calculate the area and parameter usisng regtangular
#include<stdio.h>
void main()
{
    int len,br,ar,pr;
    printf("Enter the length anf breath = ");
    scanf("%d%d",&len,&br);
    ar=len*br;
    pr=2*(len+br);
    printf("Area of Regtangular = %d & Parametr of Regtangular = %d",ar,pr);
}