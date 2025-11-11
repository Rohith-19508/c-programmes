#include<stdio.h>
#include<stdlib.h>
int main()
{
    int n;
    int *arr;
    printf("Enter the length : ");
    scanf("%d",&n);
    arr=(int *)malloc(n*sizeof(int));
    if(arr==NULL)
    {
        printf("Empty");
    }
    for(int i=0;i<n;i++)
    {
        printf("Enter the element : ");
        scanf("%d",&arr[i]);
    }
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    free(arr);
}