//WAP to print Even and Odd using func 1st type

#include<stdio.h>
void even_odd();
void main()
{
    even_odd();
    even_odd();
}
void even_odd()
{
    int m,n,i;
    printf("Enter your number= ");
    scanf("%d",&n);
    printf("---------------------------------\n");
    printf("\tMULTIPICATION TABLE\n");
    printf("---------------------------------\n");
    for(i=1;i<=10;i++){
        m=n*i;
        printf("\t%d X %d = %d\n",n,i,m);
    }
}