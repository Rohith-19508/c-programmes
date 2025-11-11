#include<stdio.h>

int main()
{
    /*int r,c,m[10][10];
    printf("Enter the rows : ");
    scanf("%d",&r);
    printf("Enter the columns : ");
    scanf("%d",&c);
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            if((i+j)%2==0)
            {
                m[i][j]=1;
            }
            else{
                m[i][j]=0;
            }
        }
    }
    for(int i=0;i<r;i++)
    {
        for(int j=0;j<c;j++)
        {
            printf("%d ",m[i][j]);
        }
        printf("\n");
    }*/
   int r1,c1,m1[10][10];
   printf("Enter the rows : ");
    scanf("%d",&r1);
    printf("Enter the columns : ");
    scanf("%d",&c1);
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            if(i==0 || i==r1-1 || j==0 || j==c1-1)
            {
                m1[i][j]=1;
            }
            else
            {
                m1[i][j]=0;
            }
        }
    }
    for(int i=0;i<r1;i++)
    {
        for(int j=0;j<c1;j++)
        {
            printf("%d ",m1[i][j]);
        }
        printf("\n");
    }
    
}