#include<stdio.h>

int main()
{   
    //1. Right angled triangle
    for(int i=0;i<=4;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");

    //2. Right angled triangle inverted
    for(int i=5;i>=0;i--)
    {
        for(int j=0;j<=i;j++)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");

    //3. Left angled triangle
    for(int i=0;i<=5;i++)
    {
        for(int j=5;j>=i;j--)
        {
            printf("  ");
        }
        for(int k=0;k<=i;k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");

    //4. Left angled triangle inverted
    for(int i=0;i<=5;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf("  ");
        }
        for(int k=5;k>=i;k--)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");

    //5. Triangle 1
    for(int i=0;i<=5;i++)
    {
        for(int j=4;j>=i;j--)
        {
            printf(" ");
        }
        for(int k=0;k<=i;k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");

    //6. Triangle 2
    for(int i=0;i<=5;i++)
    {
        for(int j=4;j>=i;j--)
        {
            printf(" ");
        }
        for(int k=1;k<=(2*i)+1;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    // 7. inverted triangle 1
    for(int i=0;i<=5;i++)
    {
        for(int j=0;j<=i;j++)
        {
            printf(" ");
        }
        for(int k=5;k>=i;k--)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");

    // 8. inverted triangle 2
    for(int i=5;i>=1;i--)
    {
        for(int j=5;j>=i;j--)
        {
            printf(" ");
        }
        for(int k=1;k<=(2*i)-1;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    // 9. rhombus 1
    for(int i=0;i<=5;i++)
    {
        for(int j=5;j>=i;j--)
        {
            printf(" ");
        }
        for(int k=0;k<=i;k++)
        {
            printf("* ");
        }
        printf("\n");
    }
    for(int l=0;l<=4;l++)
    {
        for(int m=0;m<=(l+1);m++)
        {
            printf(" ");
        }
        for(int n=4;n>=l;n--)
        {
            printf("* ");
        }
        printf("\n");
    }
    printf("\n");

    // 10. rhombus 2
    for(int i=0;i<=5;i++)
    {
        for(int j=4;j>=i;j--)
        {
            printf(" ");
        }
        for(int k=0;k<=2*i;k++)
        {
            printf("*");
        }
        printf("\n");
    }
    for(int l=4;l>=0;l--)
    {
        for(int m=4;m>=l;m--)
        {
            printf(" ");
        }
        for(int n=0;n<=2*l;n++)
        {
            printf("*");
        }
        printf("\n");
    }
    printf("\n");

    // 11. square
    for(int i=0;i<=5;i++)
    {
        for(int j=0;j<=5;j++)
        {
            printf("* ");
        }
         printf("\n");
    }
    printf("\n");

    int n;
    printf("Enter the number : ");
    scanf("%d",&n);
    for(int i=n;i>=1;i--)
    {
        for(int j=1;j<=i;j++)
        {
            printf("%d ",j);
        }
        printf("\n");
    }
    printf("\n");
}