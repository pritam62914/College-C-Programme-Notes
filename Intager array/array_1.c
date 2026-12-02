//WAP to print within an array

#include<stdio.h>
void main()
{
    int i,n;
    printf("Enter your range = ");
    scanf("%d",&n);
    int a[n];

    //input
    for(i=0;i<n;i++)
    {
        printf("Enter your no = ");
        scanf("%d",&a[i]);
    }
    
    //output
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}