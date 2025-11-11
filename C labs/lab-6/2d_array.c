#include<stdio.h>

int main()
{
    int a[][3]={1,2,3,4,5,6,7,8,9};
    for(int i=0;i<=2;i++)
    {
        for(int j=0;j<=2;j++)
        {
            printf("%d ",a[i][j]);
        }
    }

    //array from user
    int b[50][50],r,c;
    printf("\nEnter no of rows : ");
    scanf("%d",&r);
    printf("Enter no of columns : ");
    scanf("%d",&c);
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("Enter the element : ");
            scanf("%d",&b[i][j]);
        }
    }
    printf("The elements are : ");
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d ",b[i][j]);
        }
    }
}