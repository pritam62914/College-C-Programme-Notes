//WAP to print Even and Odd using func 2nd type

#include<stdio.h>
void even_odd(int);
void main()
{
    int n;
    printf("Enter your number= ");
    scanf("%d",&n);
    even_odd(n);
}
void even_odd(int n)
{
    int m,i;
    printf("---------------------------------\n");
    printf("\tMULTIPICATION TABLE\n");
    printf("---------------------------------\n");
    for(i=1;i<=10;i++){
        m=n*i;
        printf("\t%d X %d = %d\n",n,i,m);
    }
}