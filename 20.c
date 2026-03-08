#include<stdio.h>

int sum(int a[],int n)
{
    int i,s=0;

    for(i=0;i<n;i++)
        s+=a[i];

    return s;
}

int main()
{
    int arr[5],i;

    printf("Enter 5 numbers:\n");

    for(i=0;i<5;i++)
    scanf("%d",&arr[i]);

    printf("Sum = %d",sum(arr,5));

    return 0;
}