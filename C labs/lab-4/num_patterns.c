#include<stdio.h>
#include<conio.h>

int main()
{
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%2d",j);
        }
        printf("\n");
    }
    printf("\n");

    int l=1;
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d ",l);
            l++;
        }
        printf("\n");
    }
    printf("\n");

    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%2d",i);
        }
        printf("\n");
    }
    printf("\n");

    for(int i=1;i<=5;i++)
    {
        for(int k=4;k>=i;k--)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("%2d",j);
        }
        printf("\n");
    }
    printf("\n");

    int q=1;
    for(int i=1;i<=5;i++)
    {
        for(int j=4;j>=i;j--)
        {
            printf("  ");
        }
        for(int k=1;k<=i;k++)
        {
            printf("%4d",q);
            q++;
        }
        printf("\n");
    }
    printf("\n");

    for(int i=1;i<=5;i++)
    {
        for(int k=4;k>=i;k--)
        {
            printf(" ");
        }
        for(int j=1;j<=i;j++)
        {
            printf("%2d",i);
        }
        printf("\n");
    }
    printf("\n");
    
    char a='A';
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%2c",a++);
        }
        printf("\n");
    }
    printf("\n");

    char b=65;
    for(int i=1;i<=5;i++)
    {
        for(int j=0;j<i;j++)
        {
            printf("%2c",b+j);
        }
        printf("\n");
    }
    printf("\n");
    
    char w=65;
    for(int i=1;i<=5;i++)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%2c",w+i-1);
        }
        printf("\n");
    }
    printf("\n");

    /*int a=1,b=1;
    for(int i=1;i<=5;i++)
    {
        for(int j=4;j>=i;j--)
        {
            printf("  ");
        }
        for(int k=1;k<=(2*i)-1;k++)
        {
            printf("%d ",a);
            if(k>=i)
            {
                a-=1;
            }
            else
            {
                a+=1;
            }
        }
        printf("\n");
        a=1;
    }
    printf("\n");*/

    int coef=1;
    for(int i=0;i<=5;i++)
    {
        for(int k=5;k>=i;k--)
        {
            printf("  ");
        }
        for(int j=0;j<=i;j++)
        {
            if(i==0||j==0)
            {
                coef=1;
            }
            else
            {
                coef=coef*(i-j+1)/j;
            }
            printf("%4d",coef);
        }
        printf("\n");
    }
    printf("\n");

}