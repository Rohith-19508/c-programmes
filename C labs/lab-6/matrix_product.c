#include <stdio.h>
#include<conio.h>
int main()
{
    int r1,r2,c1,c2,k,m1[10][10],m2[10][10],m3[10][10];
    //Reading rows and columns
    printf("Enter no of rows and columns of first matrix : ");
    scanf("%d%d",&r1,&c1);
    printf("Enter no of rows and columns of second matrix : ");
    scanf("%d%d",&r2,&c2);
    //checking condition
    if(r1!=c2)
    {
        printf("Matrix multiplication is not possible.");
        return 0;
    }
    //Reading first matrix
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            printf("Enter the element : ");
            scanf("%d",&m1[i][j]);
        }
    }
    //Displaying first matrix
    printf("The matrix is\n");
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            printf("%d ",m1[i][j]);
        }
        printf("\n");
    }
    //Reading second matrix
    for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            printf("Enter the element : ");
            scanf("%d",&m2[i][j]);
        }
    }
    //Displaying second matrix
    printf("The matrix is\n");
    for(int i=0;i<r2;i++)
    {
        for(int j=0;j<c2;j++)
        {
            printf("%d ",m2[i][j]);
        }
        printf("\n");
    }
    //Multiplication
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {
            m3[i][j]=0;
            for(int k=0;k<r2;k++)
            {
                m3[i][j]=m3[i][j]+m1[i][k]*m2[k][j];
            }
        }
    }
    //Displaying resultant matrix
    printf("The resultant matrix is\n");
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c2;j++)
        {
            printf("%d ",m3[i][j]);
        }
        printf("\n");
    }
}