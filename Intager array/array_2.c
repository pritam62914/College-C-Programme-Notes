//WAP to print calculate sum of the array

#include<stdio.h>
void main()
{
    int i,n,s=0;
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
        printf("%d",a[i]);
        s=s+a[i];
    }
    printf("Sum of the Array = %d",s);
}