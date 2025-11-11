#include<stdio.h>

int main()
{
    int a[100],n,key,flag=0;
    printf("Enter the length : ");
    scanf("%d",&n);
    for(int i=0;i<n;i++)
    {
        printf("Enter the element : ");
        scanf("%d",&a[i]);
    }
    printf("\nArray is ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
    printf("\nEnter the key : ");
    scanf("%d",&key);
    for(int i=0;i<n;i++)
    {
        if(a[i]==key)
        {
            flag=1;
            printf("The key is found at %d\n",i+1);
        }
    }
    if(flag==0)
    {
        printf("The key is not found.");
    }
}