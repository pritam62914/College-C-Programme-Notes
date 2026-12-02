//WAP to calculate the Average of the array

#include<stdio.h>
void main()
{
    int i,n,s=0,avg;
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
    printf("Array_List =\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",a[i]);
        s=s+a[i];
    }
    printf("= %d",s);
    avg=s/n;
    printf("\nAverage = %d",avg);
}