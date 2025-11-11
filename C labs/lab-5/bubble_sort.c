#include<stdio.h>

int main()
{
    int a[100],n;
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
    for(int i=0;i<n-1;i++)
    {
        for(int j=0;j<n-i-1;j++)
        {
            if(a[j]>a[j+1])
            {
                int temp=a[j];
                a[j]=a[j+1];
                a[j+1]=temp;
            }
        }
    }
    printf("\nSorted array is ");
    for(int i=0;i<n;i++)
    {
        printf("%d ",a[i]);
    }
}