#include<stdio.h>

int main()
{
    /*int s=0,i,n;
    printf("Enter the number : ");
    scanf("%d",&n);
    for(i=1;i<=n;i++)
    {
        s=s+i;
    }
    printf("%d",s);*/

    // int i,n;
    // printf("Enter the number : ");
    // scanf("%d",&n);
    // for(i=1;i<11;i++)
    // {
    //     printf("%d X %d = %d\n",n,i,n*i);
    // }

    // int i,n;
    // long int fact=1;
    // printf("Enter the number : ");
    // scanf("%d",&n);
    // for(i=1;i<=n;i++)
    // {
    //     fact*=i;
    // }
    // printf("%ld",fact);

    for(int i=1;i<=20;i+=2)
    {
        if(i==11)
        {
            goto start; 
        }
        if(i==15)
        {
            return 0;
        }
        start:
        printf("%d\n",i);  
    }
    printf("hi");
}