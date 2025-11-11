#include<stdio.h>

int main()
{
    int a[100],low,high,n,key,mid,flag=0;
    printf("Enter the length of array : ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("Enter the element : ");
        scanf("%d",&a[i]);
    }
    printf("The elements are : ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\nEnter the element to find : ");
    scanf("%d",&key);
    low=0,high=n-1;
    while (high>=low)
    {
        mid=(high+low)/2;
        if(a[mid]==key)
        {
            printf("The element %d found at %d",key,mid);
            flag=1;
            break;
        }
        else if (a[mid]>key)
        {
            high=mid-1;
        }
        else
        {
            low=mid+1;
        }
    }
    if(flag==0)
    {
        printf("The element %d not found in the array.",key);
    }
}