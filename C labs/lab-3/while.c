#include<stdio.h>

int main()
{
    // int i=1;
    // while(i<=10)
    // {
    //     printf("%d\n",i);
    //     i++;
    // }

    // int i=2,n,c=0;
    // printf("Enter the number : ");
    // scanf("%d",&n);
    // while(i<(n/2))
    // {
    //     if(n%i==0)
    //     {
    //         c=1;
    //         break;
    //     }
    //     i+=1;
    // }
    // if(c)
    // {
    //     printf("no");
    // }
    // else
    // {
    //     printf("yes");
    // }

    // int n,sum=0,l;
    // printf("Enter the number : ");
    // scanf("%d",&n);
    // while(n>0)
    // {
    //     l=n%10;
    //     sum+=l;
    //     n=n/10;
    // }
    // printf("Sum is %d",sum);

    int n,l,p=0,t;
    printf("Enter the number : ");
    scanf("%d",&n);
    t=n;
    while(n>0)
    {
        l=n%10;
        p=(p*10)+l;
        n=n/10;
    }
    if(t==p)
    {
        printf("Yes");
    }
    else
    {
        printf("No");
    }
}